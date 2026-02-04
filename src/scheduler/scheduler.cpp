#include "scheduler.h"
#include "../worker/worker.h"
#include "../fault_tolerance/heartbeat.h"
#include <iostream>
#include <thread>
#include <unistd.h>

void Scheduler::start() {
    JobQueue queue;
    ResourceAllocator allocator;

    Node n1(1), n2(2), n3(3);
    std::vector<Node*> nodes = { &n1, &n2, &n3 };

    std::thread w1(workerThread, &n1, std::ref(queue), std::ref(allocator));
    std::thread w2(workerThread, &n2, std::ref(queue), std::ref(allocator));
    std::thread w3(workerThread, &n3, std::ref(queue), std::ref(allocator));

    std::thread hb(heartbeatMonitor, std::ref(nodes));

    int jobId = 1;
    while (true) {
        Job job("Job-" + std::to_string(jobId++));
        queue.push(job);

        std::cout << "\n[Scheduler] 📦 Submitted " << job.id << "\n";
        std::cout << "[Status] Queue=" << queue.size()
                  << " | Available CPU=" << allocator.getAvailableCPU() << "\n";

        for (auto node : nodes) {
            std::string state =
                node->state == NodeState::IDLE ? "IDLE" :
                node->state == NodeState::BUSY ? "BUSY" : "FAILED";

            std::cout << "[Node " << node->id << "] State=" << state << "\n";
        }

        sleep(2);
    }

    w1.join(); w2.join(); w3.join(); hb.join();
}
