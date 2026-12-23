// #include <iostream>
//
// #include "Document.h"
//
// int main() {
//     Document doc;
//     doc.addBlock(std::make_shared<HeadingBlock>("heading", "Uvod", 1));
//     doc.addBlock(std::make_shared<TextBlock>("text", "Prvni odstavec."));
//     doc.addBlock(std::make_shared<HeadingBlock>("heading", "Kapitola 1", 2));
//     doc.addBlock(std::make_shared<TextBlock>("text", nullptr));
//
//     std::cout << "--- Orignalni dokument ---" << std::endl;
//     doc.renderAll();
//
//     auto docCopy = doc.clone();
//     docCopy->addBlock(std::make_shared<TextBlock>("text", "Kopie odstavce."));
//
//     std::cout << "--- Orignalni dokument podruhe jeho vypis ---" << std::endl;
//     doc.renderAll();
//     std::cout << "--- Kopie dokumentu ---" << std::endl;
//
//     docCopy->renderAll();
//
//     TextBlock a("text", "ahoj");
//     TextBlock b("text", "cus");
//     a = b;
//     a = a;
//     a.render();
//
//
//     return 0;
// }
