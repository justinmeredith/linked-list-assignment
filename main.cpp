#include<iostream>
#include<string>
#include "LinkedList.cpp"
using namespace std;

int checkForValidIntInput() {
    int user_input;
    while (true) {
        if (cin >> user_input) {
            cout << endl;
            return user_input;
        } else {
            cout << endl << "Invalid input. Please enter an integer only: ";
            // Empties the input up to a million characters before trying again
            cin.clear();
            cin.ignore(100000000, '\n');
        }
    }
}

int main() {

    string divider = "\n- ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ -\n\n";
    int user_selection;
    LinkedList user_list;

    // Main loop
    while (true) {
        cout << divider;
        cout << "Please choose one of the following menu options:" << endl;
        cout << "1) Insert at the beginning of the list" << endl;
        cout << "2) Insert at the end of the list" << endl;
        cout << "3) Search" << endl;
        cout << "4) Print" << endl;
        cout << "0) Exit" << endl << endl;
        cout << "Your Selection: ";

        user_selection = checkForValidIntInput();

        if (user_selection == 0) {
            
            cout << "Closing application." << endl;
            cout << divider;
            break;
        } else if (user_selection == 1) {
            // Allows the user to insert an integer value at the head of the list
            cout << "Type the value you want to insert at the beginning of the list: ";
            int user_input = checkForValidIntInput();
            user_list.insert_at_head(user_input);
        } else if (user_selection == 2) {
            // Allows the user to insert an integer value at the tail of the list
            cout << "Type the value you want to insert at the end of the list: ";
            int user_input = checkForValidIntInput();
            user_list.insert_at_tail(user_input);
        } else if (user_selection == 3) {
            // Searches for a user's chosen value and prints if it was found or not found in the list
            bool search_results;
            cout << "Type the value you want to search for: ";
            int user_input = checkForValidIntInput();
            search_results = user_list.search(user_input);
            if (search_results == true) {
                cout << user_input << " was found in your list." << endl;
            } else {
                cout << user_input << " was not found in your list." << endl;
            }
        } else if (user_selection == 4) {
            // Prints the user's list
            user_list.print();
        } else {
            // Runs if the user does not enter a valid menu option
            cout << "Please choose one of the available options from the list." << endl;
            cout << "Enter your selection as a single digit, e.g., '3'." << endl << endl;
        }

    }
    return 0;
}