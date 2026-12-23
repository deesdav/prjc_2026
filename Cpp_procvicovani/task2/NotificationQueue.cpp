#include "NotificationQueue.h"

void NotificationQueue::addItem(const std::shared_ptr<Notification> &n) {
    if (n != nullptr) {
        items.emplace_back(n->clone());
    }
}

NotificationQueue::NotificationQueue(const NotificationQueue &other) {
    for (const auto &i: other.items) {
        if (i != nullptr) {
            items.emplace_back(i->clone());
        }
    }
}

void NotificationQueue::sendAll() const {
    for (const auto &i: items) {
        i->send();
    }
}
