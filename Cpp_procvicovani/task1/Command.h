#ifndef PRJC_2026_COMMAND_H
#define PRJC_2026_COMMAND_H

#include <string>
#include <memory>

class Command {
protected:
    std::string type;

public:
    Command(std::string _type);

    Command(const Command &newC);

    virtual void execute() const = 0;

    virtual std::shared_ptr<Command> clone() const = 0;

    virtual ~Command() = default;
};

class PrintCommand : public Command {
private:
    char *text;

public:
    PrintCommand(std::string _type, const char *_text);

    PrintCommand(const PrintCommand &newC);

    void execute() const override;

    std::shared_ptr<Command> clone() const override;

    ~PrintCommand() override;

    PrintCommand &operator=(const PrintCommand &other);
};

class AddCommand : public Command {
private:
    int number1;
    int number2;

public:
    AddCommand(std::string _type, int _number1, int _number2);

    AddCommand(const AddCommand &newC);

    void execute() const override;

    std::shared_ptr<Command> clone() const override;

    ~AddCommand() override = default;
};

#endif //PRJC_2026_COMMAND_H
