#ifndef PRJC_2026_NOTIFICATIONQUEUE_H
#define PRJC_2026_NOTIFICATIONQUEUE_H
#include <memory>
#include <vector>

#include "Notification.h"


class NotificationQueue {
private:
    std::vector<std::shared_ptr<Notification> > items;

public:
    NotificationQueue() = default;

    ~NotificationQueue() = default;

    void addItem(const std::shared_ptr<Notification> &n);

    NotificationQueue(const NotificationQueue &other);

    void sendAll() const;
};


#endif //PRJC_2026_NOTIFICATIONQUEUE_H
