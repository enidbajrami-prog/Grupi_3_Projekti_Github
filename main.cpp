

#include <iostream>
#include <string>
#include <map>
#include <functional>
#include <random>

using namespace std;

//Zanfina-Data and Hashing

struct User {
	size_t passwordHash;
	bool twoFactorEnabled;
	string oneTimeCode; //demo value	
};
using Database = map<string, User>;
//Step:"Hash entered password" (std: :hash is for demo only,not secure)
size_t hashPassword(const string&password)
{
return hash<string>{}(password);
}

//Builds the demo "database"of users 
Database loadUsers() {
	Database db;
	db["alice"] =
	{
		hashPassword("secret123"),true,"482913" };
	db["bob"] =
	{ hashPassword("hunter2"),false,"" };
	return db;

}






// ||||||||||||||||||||||||||||||||



//Fisniku - Auth
bool userExists(const Database& db, const string& username) {
	return db.find(username) != db.end();
}

bool passwordMatches(const Database& db, const string& username, const string& password) {
	auto it = db.find(username);
	if (it == db.end()) 
		return false;
	
	return hashPassword(password) == it->second.passwordHash;
}


// ||||||||||||||||||||||||||||||||||





// Fjolla - 2FA & Sessions
//2FA-verifikon kodin,krijon session te ri dhe e kthen tek perdoruesi
bool twoFactorEnabled(const Database& db, const string& username) {
    auto it = db.find(username);
    return it != db.end() && it->second.twoFactorEnabled;
}
 
// Step: "Verify one-time code" / "Code valid?"
bool codeValid(const Database& db,
               const string& username,
               const string& code) {
    auto it = db.find(username);
    return it != db.end() && code == it->second.oneTimeCode;

}
 
// Step: "Create session"
string createSession() {
    static mt19937 gen(random_device{}());
    uniform_int_distribution<int> dist(100000, 999999);
    return "SESSION-" + to_string(dist(gen));
}




// Enidi - Rrjedha Kryesore, user input & lockout












// Fundi I Programit
