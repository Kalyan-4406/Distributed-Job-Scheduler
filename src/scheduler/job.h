#pragma once
#include <string>

struct Job {
    std::string id;
    int retriesLeft;

    Job(std::string i, int r = 2) : id(i), retriesLeft(r) {}
};
