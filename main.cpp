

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






// ||||||||||||||||||||||||||||||||



//Fisniku - Auth



// ||||||||||||||||||||||||||||||||||





// Fjolla - 2FA & Sessions






// ||||||||||||||||||||||||||||








// Enidi - Rrjedha Kryesore, user input & lockout












// Fundi I Programit
