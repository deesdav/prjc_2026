// #include <iostream>
//
// #include "NotificationQueue.h"
//
// int main() {
//     NotificationQueue queue;
//     queue.addItem(std::make_shared<SmsNotification>("Pavel", "Ahoj, jak je."));
//
//     queue.addItem(std::make_shared<SmsNotification>("Pavel", nullptr));
//
//     queue.addItem(std::make_shared<EmailNotification>("Jiri Novak", "pozdrav", 1));
//
//     std::cout << "=== DEFAULT NOTIFICATION QUEUE ===" << std::endl;
//     queue.sendAll();
//
//     std::cout << "=== COPY OF NOTIFICATION QUEUE ===" << std::endl;
//     NotificationQueue copyQueue = queue;
//     copyQueue.sendAll();
//
//     SmsNotification s1("David", "Jak je chlape.");
//     SmsNotification s2("Honza", "Jde to ty.");
//     s1 = s2;
//     s1 = s1;
//
//     return 0;
// }
