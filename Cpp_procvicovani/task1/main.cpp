// #include <iostream>
//
// #include "CommandQueue.h"
//
// int main() {
//     CommandQueue queue;
//     queue.addCommand(std::make_shared<PrintCommand>("print", "Hello World!"));
//     queue.addCommand(std::make_shared<AddCommand>("add", 5, 7));
//
//     std::cout << "=== Original command queue ===" << std::endl;
//     queue.executeAll();
//
//     CommandQueue copy = queue;
//     copy.executeAll();
//
//
//     return 0;
// }
