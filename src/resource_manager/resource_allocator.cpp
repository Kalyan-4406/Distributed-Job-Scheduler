#include "resource_allocator.h"

bool ResourceAllocator::allocate(int cpu) {
    std::lock_guard<std::mutex> lock(mtx);
    if (availableCPU >= cpu) {
        availableCPU -= cpu;
        return true;
    }
    return false;
}

void ResourceAllocator::release(int cpu) {
    std::lock_guard<std::mutex> lock(mtx);
    availableCPU += cpu;
}

int ResourceAllocator::getAvailableCPU() {
    std::lock_guard<std::mutex> lock(mtx);
    return availableCPU;
}
