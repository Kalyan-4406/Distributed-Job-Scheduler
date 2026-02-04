#include "job_queue.h"

void JobQueue::push(const Job& job) {
    std::lock_guard<std::mutex> lock(mtx);
    queue.push(job);
    cv.notify_one();
}

Job JobQueue::pop() {
    std::unique_lock<std::mutex> lock(mtx);
    cv.wait(lock, [&]{ return !queue.empty(); });

    Job job = queue.front();
    queue.pop();
    return job;
}

int JobQueue::size() {
    std::lock_guard<std::mutex> lock(mtx);
    return queue.size();
}
