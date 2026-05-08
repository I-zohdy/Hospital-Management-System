#pragma once

#include <string>

using namespace std;

class User
{
protected:
    static int lastId;
    int id; 
    string username;
    string password;

public:
    User(); 
    User(string user, string pass);
    ~User();
    void setUsername(string user);
    void setPassword(string pass);

    string getUsername() const;
    string getPassword() const;
    int getId() const;
    bool checkPassword(const string& pass) const;
    void getDetails() const;
    void updateDetails(string user, string pass);
};

