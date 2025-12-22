
#pragma once

#include "UserProfile.h"
#include "UIManager.h"
#include "FriendshipService.h"
#include "Request.h"
#include <vector>
#include <string>

using namespace std;

class InboxManager
{
private:
   vector<Request> requests;
   FriendshipService service;
   UIManager ui;

public:
   // Constructor
   InboxManager() {
       requests.push_back(Request("2024101", "Ahmed Ali"));
       requests.push_back(Request("2024102", "Sara Mohamed"));
       requests.push_back(Request("2024103", "Omar Khaled"));
   }

   // Handle inbox
   void handleInbox(UserProfile& user) {
       if (requests.empty()) {
           cout << "No friend requests.\n";
           return;
       }

       cout << "\n=== Friend Requests (" << requests.size() << ") ===\n";

       for (int i = 0; i < requests.size(); i++) {
           Request req = requests[i];
           cout << "\nRequest " << i + 1 << ": "
               << req.getName() << " (ID: " << req.getID() << ")\n";

           handleRequest(user, req);
       }

       requests.clear();
       cout << "\nDone! All requests processed.\n";
    }

    // Handle one request
    void handleRequest(UserProfile& user, Request req) {
       cout << "1. Accept\n";
       cout << "2. Reject\n";
       cout << "3. Block\n";
       cout << ">> Choice: ";

       int choice;
       cin >> choice;

        if (choice == 1) {
            service.addAsFriend(user, req);
            cout << "Friend added.\n";
        }
        else if (choice == 3) {
            service.addToBlocked(user, req);
            cout << "User blocked.\n";
        }
        else {
            cout << "Request ignored.\n";
        }
    }

    // Add request
    void addRequest(string id, string name) {
        requests.push_back(Request(id, name));
        cout << "New request from " << name << "\n";
    }

    // Count requests
    int countRequests() {
        return requests.size();
    }

     Show requests
   void showRequests() {
        if (requests.empty()) {
            cout << "No requests.\n";
            return;
        }

        cout << "\n=== All Requests ===\n";
        for (Request req : requests) {
            cout << "- " << req.getName()
                << " (" << req.getID() << ")\n";
        }
    }
};

