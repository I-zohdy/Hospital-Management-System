#include "../include/User.h"
#include <iostream>
int User::lastId = 0;

User::User(){
	lastId ++;
	id = lastId;
}

User::User(string user, string pass) {
	lastId++;
	id = lastId;
	setUsername(user);
	setPassword(pass);
}
User::~User(){

}


string User::getUsername() const {
	return username;
}

string User::getPassword() const {
	return password;
}
void User::setUsername(string user) {
	username = user;
}

void User::setPassword(string pass) {
	password = pass;
}

int User::getId() const{
	return id;
}

bool User::checkPassword(const string& pass) const {
	return password == pass;
}

void User::getDetails() const{
	cout << "id: " << id << endl;
	cout << "username: " << username << endl;
}

void User::updateDetails(string user, string pass) {
	setUsername(user);
	setPassword(pass);
}
