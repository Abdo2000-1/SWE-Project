#pragma once

#include "UserProfile.h"
#include "UIManager.h"
#include "InboxManager.h"
#include "FriendshipService.h"

using namespace std;


class InboxManager
{
private:

    vector<Request> requests;
    FriendshipService service; 
    UIManager ui;              

public:
    InboxManager() {
       
        requests.push_back(Request("2024101", "Ahmed Ali"));
        requests.push_back(Request("2024102", "Hassan Mohamed"));
        requests.push_back(Request("2024103", "Sara Ahmed"));
    }

    void handleInbox(UserProfile& user) {
        if (requests.empty()) {
            cout << "\n[!] Your inbox is empty.\n";
            return;
        }

        // استخدام iterator للمرور على الطلبات ومسحها بعد القرار
        for (auto it = requests.begin(); it != requests.end(); ) {
            int action = ui.handleFriendRequest(it->getName(), it->getID());
            if (action == 1) {
                service.addAsFriend(user, *it);
                cout << "Done! Friend added. \n";
            }
            else if (action == 3) {
                service.addToBlocked(user, *it);
                cout << "Done! User blocked. \n";
            }
            else {
                cout << "Request rejected. \n";
            }
            it = requests.erase(it); // يمسح الطلب وينتقل للي بعده
        }
    }
};


