#include<iostream>
#include<string>
#include<fstream>
using namespace std;

class temp {
    string id, name, author, search;
    fstream file;
public:
    void addbook();
    void showbook();
    void extractbook();
} obj;

int main() {
    char choice;
    cout << "--------------------------------\n";
    cout << "WELCOME TO BOOK LIBRARY\n";
    cout << "1- Show all books\n";
    cout << "2- Extract a book\n";
    cout << "3- Add a book\n";
    cout << "4- Exit\n";
    cout << "--------------------------------\n";
    cout << "Enter your choice :\n";
    cin >> choice;
    cin.ignore(); // To handle input buffer

    switch (choice) {
        case '1':
            obj.showbook();
            break;
        case '2':
            obj.extractbook();
            break;
        case '3':
            obj.addbook();
            break;
        case '4':
            return 0;
        default:
            cout << "Invalid choice\n";
    }
    return 0;
}

void temp::addbook() {
    cout << "Enter book id : ";
    getline(cin, id);
    cout << "Enter book name : ";
    getline(cin, name);
    cout << "Enter author name : ";
    getline(cin, author);
    file.open("books.txt", ios::app);
    file << id << "\t" << name << "\t" << author << "\n";
    file.close();
    cout << "Book added successfully!\n";
}

void temp::showbook() {
    file.open("books.txt", ios::in);
    if (!file) {
        cout << "No books found!\n";
        return;
    }
    cout << "\nID\tNAME\tAUTHOR\n";
    while (getline(file, id, '\t')) {
        getline(file, name, '\t');
        getline(file, author);
        cout << id << "\t" << name << "\t" << author << "\n";
    }
    file.close();
}

void temp::extractbook() {
    cout << "Enter book id to extract: ";
    getline(cin, search);

    file.open("books.txt", ios::in);
    if (!file) {
        cout << "No books found!\n";
        return;
    }
    bool found = false;
    cout << "\nID\tNAME\tAUTHOR\n";
    while (getline(file, id, '\t')) {
        getline(file, name, '\t');
        getline(file, author);
        if (search == id) {
            cout << id << "\t" << name << "\t" << author << "\n";
            found = true;
        }
    }
    file.close();
    if (found)
        cout << "Book extracted successfully\n";
    else
        cout << "Book ID not found\n";
}
