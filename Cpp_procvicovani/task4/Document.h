#ifndef PRJC_2026_DOCUMENT_H
#define PRJC_2026_DOCUMENT_H
#include <memory>
#include <vector>

#include "Block.h"


class Document {
private:
    std::vector<std::shared_ptr<Block> > blocks;

public:
    void addBlock(const std::shared_ptr<Block> &newBlock);

    void renderAll() const;

    std::shared_ptr<Document> clone() const;
};


#endif //PRJC_2026_DOCUMENT_H
