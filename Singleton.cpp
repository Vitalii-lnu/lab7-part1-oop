#include "Singleton.h"

Singleton * Singleton::obj = nullptr;

Singleton* Singleton::GetInstance()
{
    if (obj == nullptr)
    {
        obj = new Singleton();
    }

    return obj;
    
}

QueueState Singleton::GetState() const
{
    return queueState;
}

void Singleton::SetState(QueueState state)
{
    this->queueState = state;
}