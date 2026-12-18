#include <iostream>
#include <string>
#include <map>
#include <functional>
#include <random>

using namespace std;



// Zanfina - Data and Hashing







// ||||||||||||||||||||||||||||||||



//Fisniku - Auth



// ||||||||||||||||||||||||||||||||||





// Fjolla - 2FA & Sessions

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
