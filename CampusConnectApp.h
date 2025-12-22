#pragma once

#include "UserProfile.h"
#include "UIManager.h"
#include "InboxManager.h"

using namespace std;


class CampusConnectApp 
{
private:

    UserProfile user;
    UIManager ui;
    InboxManager inbox;

public:

    CampusConnectApp() : user("2024000", "Hero_User") {}

    void run() {
        int choice = 0;
        while (choice != 4)
        {
            ui.header();
            choice = ui.mainMenu();

            if (choice == 1)
            {
                inbox.handleInbox(user);
            }
            else if (choice == 2)
            {
                ui.display("My Friends List", user.friends);
            }
            else if (choice == 3)
            {
                ui.display("Blocked List", user.blocked);
            }
            else if (choice == 4)
            {
                cout << "Exiting system... Goodbye!\n";
            }
            else
            {
                cout << "Invalid Selection! Try again.\n";
            }
        }
    }
};