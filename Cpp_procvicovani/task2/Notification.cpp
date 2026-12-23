#include "Notification.h"

#include <cstring>
#include <utility>
#include <iostream>


Notification::Notification(std::string _recipient) : recipient(std::move(_recipient)) {
}

SmsNotification::SmsNotification(std::string _recipient, const char *_message) : Notification(std::move(_recipient)) {
    if (_message != nullptr) {
        message = new char[strlen(_message) + 1];
        strcpy(message, _message);
    } else {
        message = nullptr;
    }
}

SmsNotification::SmsNotification(const SmsNotification &other) : SmsNotification(other.recipient, other.message) {
}

SmsNotification &SmsNotification::operator=(const SmsNotification &other) {
    if (this == &other) return *this; // kontrola samoprirazeni

    recipient = other.recipient; // zkopíruj ostatní atributy (i z předka)
    delete[] message; //smaž starou paměť

    if (other.message != nullptr) {
        // hluboká kopie nové (jako v konstruktoru)
        message = new char[strlen(other.message) + 1];
        strcpy(message, other.message);
    } else {
        message = nullptr;
    }

    return *this; // vrat sam sebe
}

void SmsNotification::send() const {
    if (message != nullptr) {
        std::cout << "SMS -> " << recipient << ": " << message << std::endl;
    }
}

std::shared_ptr<Notification> SmsNotification::clone() const {
    return std::make_shared<SmsNotification>(*this);
}

SmsNotification::~SmsNotification() {
    delete[] message;
}

EmailNotification::EmailNotification(std::string _recipient, std::string _subject,
                                     int _priority) : Notification(std::move(_recipient)),
                                                      subject(std::move(_subject)),
                                                      priority(_priority) {
}

void EmailNotification::send() const {
    std::cout << "EMAIL " << priority << " -> " << recipient << ": " << subject << std::endl;
}

std::shared_ptr<Notification> EmailNotification::clone() const {
    return std::make_shared<EmailNotification>(*this);
}
