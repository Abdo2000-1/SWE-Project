#pragma once

#include "UserProfile.h"
#include "Request.h"


using namespace std;


class FriendshipService
{
public:

    void addAsFriend(UserProfile& user, const Request& req)
    {
        user.friends.push_back(req.getName() + " (ID: " + req.getID() + ")");
    }

    void addToBlocked(UserProfile& user, const Request& req)
    {
        user.blocked.push_back(req.getName() + " (ID: " + req.getID() + ")");
    }
};

