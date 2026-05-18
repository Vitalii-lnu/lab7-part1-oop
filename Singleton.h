#ifndef SINGLETON_H
#define SINGLETON_H


enum QueueState
{
    Free = 0, Busy
};

class Singleton
{
private:
    static Singleton* obj;

    QueueState queueState;

    
    Singleton() {}
public:
    

    Singleton(Singleton& other) = delete;

    void operator=(const Singleton& other) = delete;

    static Singleton* GetInstance();

// Getters/Setters
public:
    
    QueueState GetState() const;

    void SetState(QueueState status);
};



#endif