#pragma once
#include <string>
using namespace std;

// Base Exception class
class Exception
{
protected:
    string message;

public:
    Exception(string message)
    {
        this->message = message;
    }

    virtual const char* what() const
    {
        return message.c_str();
    }

    virtual ~Exception() {}
};

class MapNotFoundException : public Exception
{
public:
    MapNotFoundException()
        : Exception("Error: Map not found.")
    {
    }
};

class InsufficientBalanceException : public Exception
{
public:
    InsufficientBalanceException()
        : Exception("Error: Insufficient balance.")
    {
    }
};

class MapUnavailableException : public Exception
{
public:
    MapUnavailableException()
        : Exception("Error: This map is unavailable.")
    {
    }
};
