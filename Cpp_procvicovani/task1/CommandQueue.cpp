#include "CommandQueue.h"

void CommandQueue::addCommand(const std::shared_ptr<Command> &c) {
    if (c != nullptr) commands.emplace_back(c->clone());
}

CommandQueue::CommandQueue(const CommandQueue &cq) {
    for (auto &c: cq.commands) {
        if (c != nullptr) commands.push_back(c->clone());
    }
}

void CommandQueue::executeAll() const {
    for (auto &c: commands) {
        c->execute();
    }
}
