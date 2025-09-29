// Julian Ortega, Alblas, Nested & Compound Conditionals Lab
#include <iostream>
using namespace std;

int main() {
    // house temp
    bool isHome = true;
    int temp = 100;

    if (!isHome) {
        cout << "System idle. No one is home." << endl;

        if (temp >= 75) {
            cout << "Activating cooling system." << endl;
        } else if (temp <= 65) {
            cout << "Activating heating system." << endl;
        } else {
            cout << "Temperature is moderate. No action needed." << endl;
        }
    } else {
        cout << "Welcome home!" << endl;

        if (temp >= 75) {
            cout << "It's warm. Cooling system activated." << endl;
        } else if (temp <= 65) {
            cout << "It's cold. Heating system activated." << endl;
        } else {
            cout << "Temperature is comfortable." << endl;
        }
    }

    string username, password;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    if (username == "admin" && password == "1234") {
        cout << "Access granted." << endl;
    } else {
        cout << "Access denied." << endl;
    }

    //arcade
    int age;
    string day;
    cout << "Arcade Free Pass Check" << endl;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter the day of the week: ";
    cin >> day;

    if (age <= 12 || day == "Tuesday") {
        cout << "You qualify for an arcade pass!" << endl;
    } else {
        cout << "no free pass today." << endl;
    }

    return 0;
}