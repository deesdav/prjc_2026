#include "Block.h"

#include <cstring>
#include <iostream>
#include <utility>

Block::Block(std::string _type) : type(std::move(_type)) {
}

TextBlock::TextBlock(std::string _type, const char *_text) : Block(std::move(_type)) {
    if (_text != nullptr) {
        text = new char[std::strlen(_text) + 1];
        std::strcpy(text, _text);
    } else {
        text = nullptr;
    }
}

TextBlock::TextBlock(const TextBlock &newBlock) : Block(newBlock) {
    if (newBlock.text != nullptr) {
        text = new char[std::strlen(newBlock.text) + 1];
        std::strcpy(text, newBlock.text);
    } else {
        text = nullptr;
    }
}

TextBlock &TextBlock::operator=(const TextBlock &other) {
    if (this == &other) {
        return *this;
    }

    Block::operator=(other);
    delete [] text;

    if (other.text != nullptr) {
        text = new char[std::strlen(other.text) + 1];
        std::strcpy(text, other.text);
    } else {
        text = nullptr;
    }
    return *this;
}

TextBlock::~TextBlock() {
    delete [] text;
}

std::shared_ptr<Block> TextBlock::clone() const {
    return std::make_shared<TextBlock>(*this);
}

void TextBlock::render() const {
    if (text != nullptr) {
        std::cout << text << std::endl;
    }
}

HeadingBlock::HeadingBlock(std::string _type, std::string _heading, int _level) : Block(std::move(_type)),
    heading(std::move(_heading)),
    level(_level) {
}

std::shared_ptr<Block> HeadingBlock::clone() const {
    return std::make_shared<HeadingBlock>(*this);
}

void HeadingBlock::render() const {
    std::cout << "H" << level << ": " << heading << std::endl;
}
