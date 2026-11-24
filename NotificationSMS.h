#pragma once
#include "Notification.h"
class NotificationSMS :
    public Notification
{
private:
    string operateur;
public:
    NotificationSMS(string d, string m, string o);
    void afficher() const override;
    void envoyer() const override;
    ~NotificationSMS();
};

