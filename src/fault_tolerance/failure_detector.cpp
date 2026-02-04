#include <iostream>
#include <thread>
#include <unistd.h>

void failureDetector() {
    while (true) {
        sleep(5);
        std::cout << "[FailureDetector] Heartbeat OK\n";
    }
}
