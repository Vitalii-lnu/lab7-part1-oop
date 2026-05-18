#ifndef CLIENT_H
#define CLIENT_H

#include <iostream>

#include "Singleton.h"


class Client
{
private:
    Singleton* status;


public:
    Client()
    {
        status = Singleton::GetInstance();
    }

    void PrintQueueStatus() const;

    void ChangeQueue(QueueState state);

};


#endif