#pragma once

#include "UserProfile.h"
#include <iostream>

using namespace std;



class UIManager
{

public:

    void header()
    {
        cout << "\n========================================================";
        cout << "\n    CAMPUS CONNECT - Friendship Request Implementation";
        cout << "\n========================================================\n\n\n";
    }

    int mainMenu()
    {
        int c;
        cout << "[1] -> Friend Requests Inbox \n";
        cout << "[2] -> My Friends List\n";
        cout << "[3] -> Blocked List\n";
        cout << "[4] -> Exit\n";
        cout << ">> Selection: ";
        cin >> c;
        return c;
    }

    void display(string title, const vector<string>& v)
    {
        cout << "\n (--- " << title << " ---)" << endl;

        if (v.empty()) cout << "[ Empty List ]" << endl;

        for (const string& item : v) cout << " . " << item << endl; ///////////////////////
    }

    int requestDecision(string name)
    {
        int act;
        cout << "\nRequest from: " << name << endl;
        cout << "[1] -> Accept\n";
        cout << "[2] -> Reject\n";
        cout << "[3] -> Block\n";
        cout << ">> Selection: ";

        cin >> act;
        return act;
    }


};

