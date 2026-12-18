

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



// ||||||||||||||||||||||||||||||||||





// Fjolla - 2FA & Sessions






// ||||||||||||||||||||||||||||








// Enidi - Rrjedha Kryesore, user input & lockout












// Fundi I Programit
