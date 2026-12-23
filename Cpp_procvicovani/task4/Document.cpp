#include "Document.h"

void Document::addBlock(const std::shared_ptr<Block> &newBlock) {
    if (newBlock != nullptr) blocks.push_back(newBlock->clone());
}

void Document::renderAll() const {
    for (const auto &b: blocks) {
        b->render();
    }
}

std::shared_ptr<Document> Document::clone() const {
    auto copy = std::make_shared<Document>();
    for (const auto &b: blocks) {
        copy->blocks.push_back(b->clone());
    }
    return copy;
}
