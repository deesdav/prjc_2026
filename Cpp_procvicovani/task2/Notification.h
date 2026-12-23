#ifndef PRJC_2026_NOTIFICATION_H
#define PRJC_2026_NOTIFICATION_H

#include <memory>
#include <string>

class Notification {
protected:
    std::string recipient;

public:
    Notification(std::string _recipient);

    virtual void send() const = 0;

    virtual std::shared_ptr<Notification> clone() const = 0;

    virtual ~Notification() = default;
};

class SmsNotification : public Notification {
private:
    char *message;

public:
    SmsNotification(std::string _recipient, const char *_message);

    SmsNotification(const SmsNotification &other);

    SmsNotification &operator=(const SmsNotification &other);

    void send() const override;

    std::shared_ptr<Notification> clone() const override;

    ~SmsNotification() override;
};


class EmailNotification : public Notification {
private:
    std::string subject;
    int priority;

public:
    EmailNotification(std::string _recipient, std::string _subject, int _priority);

    void send() const override;

    std::shared_ptr<Notification> clone() const override;

    ~EmailNotification() override = default;
};

#endif //PRJC_2026_NOTIFICATION_H
