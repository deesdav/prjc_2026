#include "Command.h"

#include <cstring>
#include <iostream>

Command::Command(std::string _type) : type(_type) {
}

Command::Command(const Command &newC) : Command(newC.type) {
}

PrintCommand::PrintCommand(std::string type, const char *_text) : Command(type) {
    if (_text != nullptr) {
        char *newText = new char[strlen(_text) + 1];
        strcpy(newText, _text);
        text = newText;
    } else {
        text = nullptr;
    }
}

PrintCommand::PrintCommand(const PrintCommand &newC) : PrintCommand(newC.type, newC.text) {
}

void PrintCommand::execute() const {
    if (text != nullptr) std::cout << text << std::endl;
}

std::shared_ptr<Command> PrintCommand::clone() const {
    return std::make_shared<PrintCommand>(*this);
}

PrintCommand::~PrintCommand() {
    delete[] text;
}

PrintCommand &PrintCommand::operator=(const PrintCommand &other) {
    if (this == &other) {
        return *this;
    }
    type = other.type;
    delete[] text;
    if (other.text != nullptr) {
        text = new char[strlen(other.text) + 1];
        strcpy(text, other.text);
    } else {
        text = nullptr;
    }
    return *this;
}

AddCommand::AddCommand(std::string _type, int _number1, int _number2) : Command(_type), number1(_number1),
                                                                        number2(_number2) {
}

AddCommand::AddCommand(const AddCommand &newC) : AddCommand(newC.type, newC.number1, newC.number2) {
}

void AddCommand::execute() const {
    std::cout << number1 + number2 << std::endl;
}

std::shared_ptr<Command> AddCommand::clone() const {
    return std::make_shared<AddCommand>(*this);
}
