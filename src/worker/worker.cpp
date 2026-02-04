#include "worker.h"
#include <iostream>
#include <unistd.h>
#include <cstdlib>

void workerThread(Node* node, JobQueue& queue, ResourceAllocator& allocator) {
    while (true) {
        if (!node->alive) {
            sleep(1);
            continue;
        }

        Job job = queue.pop();
        node->state = NodeState::BUSY;

        if (!allocator.allocate(1)) {
            queue.push(job);
            node->state = NodeState::IDLE;
            sleep(1);
            continue;
        }

        std::cout << "[Node " << node->id << "] ▶ Executing " << job.id << "\n";
        sleep(2);

        if (rand() % 5 == 0) {
            std::cout << "[Node " << node->id << "] ❌ Job failed: " << job.id << "\n";
            job.retriesLeft--;

            if (job.retriesLeft > 0) {
                std::cout << "[Retry] Requeuing " << job.id
                          << " (retries left: " << job.retriesLeft << ")\n";
                queue.push(job);
            } else {
                std::cout << "[Retry] ☠ Job permanently failed: " << job.id << "\n";
            }
        } else {
            std::cout << "[Node " << node->id << "] ✅ Completed " << job.id << "\n";
        }

        allocator.release(1);
        node->state = NodeState::IDLE;
    }
}
