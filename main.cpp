#include <iostream>

#include "Singleton.h"
#include "Client.h"


int main()
{
    Client client1;
    Client client2;

    std::cout << "Client 1: " << std::endl;
    client1.PrintQueueStatus();
    std::cout << "Client 2: " << std::endl;
    client2.PrintQueueStatus();

    std::cout << "\n\n";

    
    client1.ChangeQueue(QueueState::Busy);

    std::cout << "\n\n";

    std::cout << "Client 1: " << std::endl;
    client1.PrintQueueStatus();
    std::cout << "Client 2: " << std::endl;
    client2.PrintQueueStatus();


    std::cout << "\n\n";

    
    client2.ChangeQueue(QueueState::Free);

    std::cout << "\n\n";

    std::cout << "Client 1: " << std::endl;
    client1.PrintQueueStatus();
    std::cout << "Client 2: " << std::endl;
    client2.PrintQueueStatus();


    return 0;
}