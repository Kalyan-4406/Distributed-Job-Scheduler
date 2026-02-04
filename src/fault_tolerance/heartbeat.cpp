#include "heartbeat.h"
#include <iostream>
#include <unistd.h>
#include <cstdlib>

void heartbeatMonitor(std::vector<Node*>& nodes) {
    while (true) {
        sleep(3);

        for (auto node : nodes) {
            if (!node->alive) continue;

            // Random failure simulation
            if (rand() % 20 == 0) {
                node->alive = false;
                node->state = NodeState::FAILED;
                std::cout << "[Heartbeat] ❌ Node " << node->id << " FAILED\n";
            } else {
                std::cout << "[Heartbeat] ✅ Node " << node->id << " alive\n";
            }
        }
    }
}
