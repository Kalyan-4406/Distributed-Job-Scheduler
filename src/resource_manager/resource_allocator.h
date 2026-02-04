#pragma once
#include <mutex>

class ResourceAllocator {
    int availableCPU = 3;
    std::mutex mtx;

public:
    bool allocate(int cpu);
    void release(int cpu);
    int getAvailableCPU();
};
