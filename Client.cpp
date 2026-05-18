#include "Client.h"

void Client::PrintQueueStatus() const
{
    std::cout << "Queue status currently: ";

    switch (status->GetState())
    {
    case QueueState::Free:
        std::cout << "Free" << std::endl;
        break;

    case QueueState::Busy:
        std::cout << "Busy" << std::endl;
        break;
    
    default:
        std::cout << "Unknown" << std::endl;
        break;
    }
}

void Client::ChangeQueue(QueueState state) 
{

    status->SetState(state);

    std::cout << "Queue status was changed successfuly" << std::endl;
}

