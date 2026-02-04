#pragma once
#include <atomic>
#include <string>

enum class NodeState { IDLE, BUSY, FAILED };

struct Node {
    int id;
    std::atomic<NodeState> state;
    std::atomic<bool> alive;

    Node(int i) : id(i), state(NodeState::IDLE), alive(true) {}
};
