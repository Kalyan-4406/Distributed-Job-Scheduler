#pragma once
#include <queue>
#include <mutex>
#include <condition_variable>
#include "job.h"

class JobQueue {
    std::queue<Job> queue;
    std::mutex mtx;
    std::condition_variable cv;

public:
    void push(const Job& job);
    Job pop();
    int size();
};
