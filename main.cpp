#include<iostream>
#include "LinkedList.cpp"
using namespace std;

int main() {

    int user_selection;
    LinkedList user_list;

    // Main loop
    while (true) {
        cout << endl << "- ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - " << endl << endl;
        cout << "Please choose one of the following menu options:" << endl;
        cout << "1) Insert" << endl;
        cout << "2) Search" << endl;
        cout << "3) Print" << endl;
        cout << "0) Exit" << endl << endl;
        cout << "Your Selection: ";

        cin >> user_selection;

        if (user_selection == 0) {
            cout << "Closing application." << endl;
            break;
        } else if (user_selection == 1) {
            int user_input;
            cout << "Type the value you want to insert: ";
            cin >> user_input;
            user_list.insert_at_head(user_input);
        } else if (user_selection == 2) {
            cout << "Search for a value in the list." << endl;
        } else if (user_selection == 3) {
            user_list.print();
        } else {
            cout << "Please choose one of the available options from the list." << endl;
            cout << "Enter your selection as a single digit, e.g., '3'." << endl << endl;
        }

    }
    return 0;
}