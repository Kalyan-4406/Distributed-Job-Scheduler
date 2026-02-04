#include "scheduler/scheduler.h"
#include <iostream>

int main() {
    std::cout << "[System] Distributed Job Scheduler Started\n";
    Scheduler scheduler;
    scheduler.start();
    return 0;
}
