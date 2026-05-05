#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class AuthSystem
{
private:
    string username;
    string password;

public:
    // just to check if username already exists
    bool isUserExists(string uname)
    {
        ifstream file("users.txt");

        string user, pass;

        if (!file)
        {
            cout << "File not found or can't be opened.\n";
            return false;
        }

        while (file >> user >> pass)
        {
            if (user == uname)
            {
                return true;
            }
        }

        return false;
    }

    void registerUser()
    {
        cout << "\n--- Registration ---\n";
        cout << "Enter username: ";
        cin >> username;

        if (isUserExists(username))
        {
            cout << "This username already exists. Try another one.\n";
            return;
        }

        cout << "Enter password: ";
        cin >> password;

        if (username.length() < 3 || password.length() < 3)
        {
            cout << "Username and password should be at least 3 characters.\n";
            return;
        }

        ofstream file("users.txt", ios::app);

        if (!file)
        {
            cout << "Unable to open file.\n";
            return;
        }

        file << username << " " << password << endl;

        cout << "Registration successful.\n";
    }

    void loginUser()
    {
        cout << "\n--- Login ---\n";
        cout << "Enter username: ";
        cin >> username;

        cout << "Enter password: ";
        cin >> password;

        ifstream file("users.txt");

        string user, pass;
        bool found = false;

        if (!file)
        {
            cout << "Unable to open file.\n";
            return;
        }

        while (file >> user >> pass)
        {
            if (user == username && pass == password)
            {
                found = true;
                break;
            }
        }

        if (found)
        {
            cout << "Login successful. Welcome " << username << "\n";
        }
        else
        {
            cout << "Wrong username or password.\n";
        }
    }
};

int main()
{
    AuthSystem auth;
    int choice;

    while (true)
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            auth.registerUser();
        }
        else if (choice == 2)
        {
            auth.loginUser();
        }
        else if (choice == 3)
        {
            cout << "Program ended.\n";
            break;
        }
        else
        {
            cout << "Invalid option.\n";
        }
    }

    return 0;
}