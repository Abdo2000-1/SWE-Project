#pragma once

#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <algorithm>

using namespace std;

class UIManager
{
private:
    // Helper functions for input validation
    bool isValidChoice(int choice, int min, int max) const
    {
        return (choice >= min && choice <= max);
    }

    void clearInputBuffer() const
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

public:
    void displayHeader(const string& title = "CAMPUS CONNECT - Friendship Request Implementation") const
    {
        cout << "\n" << string(60, '=') << endl;
        cout << "    " << title << endl;
        cout << string(60, '=') << "\n\n";
    }

    void displaySectionTitle(const string& title) const
    {
        cout << "\n" << string(40, '-') << endl;
        cout << " " << title << endl;
        cout << string(40, '-') << "\n";
    }

    int displayMainMenu() const
    {
        displaySectionTitle("MAIN MENU");
        cout << "[1] Friend Requests Inbox\n";
        cout << "[2] My Friends List\n";
        cout << "[3] Blocked Users List\n";
        cout << "[4] Search Friends\n";
        cout << "[5] View Friendship Stats\n";
        cout << "[6] Exit\n";
        cout << string(40, '-') << endl;

        return getValidatedChoice(1, 6, "Enter your choice: ");
    }

    void displayList(const string& title, const vector<string>& items,
        const string& emptyMessage = "No items to display") const
    {
        displaySectionTitle(title);

        if (items.empty())
        {
            cout << "   " << emptyMessage << "\n";
            return;
        }

        for (size_t i = 0; i < items.size(); i++)
        {
            cout << " " << (i + 1) << ". " << items[i] << "\n";
        }

        cout << "\nTotal: " << items.size() << " item(s)\n";
    }

    int handleFriendRequest(const string& senderName, const string& senderID) const
    {
        displaySectionTitle("FRIEND REQUEST");
        cout << "Sender: " << senderName << " (ID: " << senderID << ")\n";
        cout << string(30, '-') << endl;

        cout << "[1] Accept Request\n";
        cout << "[2] Reject Request\n";
        cout << "[3] Block User\n";
        cout << "[4] View Sender Profile\n";
        cout << "[5] Ignore for Now\n";

        return getValidatedChoice(1, 5, "Select action: ");
    }

    void displayMessage(const string& message, bool isError = false) const
    {
        if (isError)
        {
            cout << "\n[ERROR] " << message << "\n";
        }
        else
        {
            cout << "\n[INFO] " << message << "\n";
        }
    }

    void displaySuccess(const string& operation) const
    {
        cout << "\n✓ " << operation << " completed successfully!\n";
    }

    void displayWarning(const string& warning) const
    {
        cout << "\n⚠ " << warning << "\n";
    }

    // New: Search functionality
    string getSearchQuery() const
    {
        string query;
        cout << "\nEnter search term (name or ID): ";
        cin.ignore();
        getline(cin, query);
        return query;
    }

    void displaySearchResults(const vector<string>& results) const
    {
        displayList("SEARCH RESULTS", results, "No matches found");
    }

    // New: Statistics display
    void displayFriendshipStats(int totalFriends, int pendingRequests,
        int blockedUsers) const
    {
        displaySectionTitle("FRIENDSHIP STATISTICS");
        cout << "Total Friends: " << totalFriends << "\n";
        cout << "Pending Requests: " << pendingRequests << "\n";
        cout << "Blocked Users: " << blockedUsers << "\n";
    }

    // New: Confirmation dialog
    bool getConfirmation(const string& message) const
    {
        char choice;
        cout << "\n" << message << " (y/n): ";
        cin >> choice;
        clearInputBuffer();

        return (tolower(choice) == 'y');
    }

private:
    // Helper function for validated input
    int getValidatedChoice(int min, int max, const string& prompt) const
    {
        int choice;
        bool valid = false;

        while (!valid)
        {
            cout << prompt;

            if (!(cin >> choice))
            {
                displayMessage("Invalid input. Please enter a number.", true);
                clearInputBuffer();
                continue;
            }

            if (isValidChoice(choice, min, max))
            {
                valid = true;
            }
            else
            {
                displayMessage("Choice must be between " + to_string(min) +
                    " and " + to_string(max), true);
            }
        }

        clearInputBuffer();
        return choice;
    }
};
