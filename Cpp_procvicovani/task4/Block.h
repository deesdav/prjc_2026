#ifndef PRJC_2026_BLOCK_H
#define PRJC_2026_BLOCK_H

#include <memory>
#include <string>


class Block {
protected:
    std::string type;

public:
    Block(std::string _type);

    Block(const Block &newBlock) = default;

    virtual void render() const = 0;

    virtual std::shared_ptr<Block> clone() const = 0;

    virtual ~Block() = default;
};

class TextBlock : public Block {
private:
    char *text;

public:
    TextBlock(std::string _type, const char *_text);

    TextBlock(const TextBlock &newBlock);

    TextBlock &operator=(const TextBlock &other);

    void render() const override;

    std::shared_ptr<Block> clone() const override;

    ~TextBlock() override;
};

class HeadingBlock : public Block {
private:
    std::string heading;
    int level;

public:
    HeadingBlock(std::string _type, std::string _heading, int _level);

    HeadingBlock(const HeadingBlock &newBlock) = default;

    void render() const override;

    std::shared_ptr<Block> clone() const override;

    ~HeadingBlock() override = default;
};

#endif //PRJC_2026_BLOCK_H
