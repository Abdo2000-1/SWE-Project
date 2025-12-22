#pragma once
#include <iostream>
#include <string>
#include "UserProfile.h"

using namespace std;


class Request
{

private:
    string sID;
    string sName;

public:
    Request(string id, string name) : sID(id), sName(name) {}

    string getID() const
    {
        return sID;
    }
    string getName() const
    {
        return sName;
    }


};

