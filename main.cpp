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






// ||||||||||||||||||||||||||||








// Enidi - Rrjedha Kryesore, user input & lockout


const int MAX_ATTEMPTS = 3;


int main() {
    Database db = loadUsers();
    int attempts = 0;

    while (attempts < MAX_ATTEMPTS) {
        string username, password;
        cout << "\nUsername: ";
        cin >> username;
        cout << "Password: ";
        cin >> password;

        bool success = false;

        if(userExists(db, username) && passwordMatches(db,username, password)){
            if (twoFactorEnabled(db,username)){
                string code;
                cout << "One-time code: ";
                cin >> code;
                success = codeValid(db, username, code);
            }else{
                success = true;
            }
        }
        if(success) {
            cout << "Session created: " << createSession() << "\n";
            cout << "Login successful. Welcome, " << username << "!\n";
            return 0;
        }
        attempts++;
        cout << "Invalid credentials. Attempts used: " << attempts << "/" << MAX_ATTEMPTS << "\n";
    }
    cout << "\nAccount locked. Too many failed attempts.\n";
    return 1;
}












// Fundi I Programit
