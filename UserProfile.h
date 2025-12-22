#pragma once
#include <iostream>
#include <vector>
#include <string>

using namespace std;


class UserProfile
{
public:
    string id, name;
    vector<string> friends;
    vector<string> blocked;

    UserProfile(string i, string n) : id(i), name(n) {}
};

