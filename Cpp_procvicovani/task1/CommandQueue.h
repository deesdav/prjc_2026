//
// Created by dejvi on 20.12.2026.
//

#ifndef PRJC_2026_COMMANDQUEUE_H
#define PRJC_2026_COMMANDQUEUE_H
#include <memory>
#include <vector>

#include "Command.h"


class CommandQueue {
private:
    std::vector<std::shared_ptr<Command> > commands;

public:
    CommandQueue() = default;

    ~CommandQueue() = default;

    void addCommand(const std::shared_ptr<Command> &c);

    CommandQueue(const CommandQueue &cq);

    void executeAll() const;
};


#endif //PRJC_2026_COMMANDQUEUE_H
