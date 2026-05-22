#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Book {
public:
    int bookID;
    string title;
    string author;
    bool isIssued;

    Book(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        isIssued = false;
    }
};

class Member {
public:
    int memberID;
    string name;

    Member(int id, string n) {
        memberID = id;
        name = n;
    }
};

class Library {
private:
    vector<Book> books;
    vector<Member> members;

public:

    void addBook() {
        int id;
        string title, author;

        cout << "\nEnter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));

        cout << "Book Added Successfully!\n";
    }

    void addMember() {
        int id;
        string name;

        cout << "\nEnter Member ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));

        cout << "Member Added Successfully!\n";
    }

    void displayBooks() {

        if (books.size() == 0) {
            cout << "\nNo books available!\n";
            return;
        }

        cout << "\n===== BOOK LIST =====\n";

        for (int i = 0; i < books.size(); i++) {

            cout << "\nBook ID : " << books[i].bookID;
            cout << "\nTitle   : " << books[i].title;
            cout << "\nAuthor  : " << books[i].author;

            if (books[i].isIssued)
                cout << "\nStatus  : Issued\n";
            else
                cout << "\nStatus  : Available\n";
        }
    }

    void searchByTitle() {

        string title;
        bool found = false;

        cin.ignore();

        cout << "\nEnter Title to Search: ";
        getline(cin, title);

        for (int i = 0; i < books.size(); i++) {

            if (books[i].title == title) {

                cout << "\nBook Found!";
                cout << "\nBook ID : " << books[i].bookID;
                cout << "\nAuthor  : " << books[i].author << endl;

                found = true;
            }
        }

        if (!found) {
            cout << "\nBook Not Found!\n";
        }
    }

    void searchByAuthor() {

        string author;
        bool found = false;

        cin.ignore();

        cout << "\nEnter Author Name: ";
        getline(cin, author);

        for (int i = 0; i < books.size(); i++) {

            if (books[i].author == author) {

                cout << "\nBook Found!";
                cout << "\nBook ID : " << books[i].bookID;
                cout << "\nTitle   : " << books[i].title << endl;

                found = true;
            }
        }

        if (!found) {
            cout << "\nNo Books Found!\n";
        }
    }

    void issueBook() {

        int id;
        bool found = false;

        cout << "\nEnter Book ID to Issue: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++) {

            if (books[i].bookID == id) {

                found = true;

                if (!books[i].isIssued) {

                    books[i].isIssued = true;
                    cout << "\nBook Issued Successfully!\n";

                } else {

                    cout << "\nBook Already Issued!\n";
                }
            }
        }

        if (!found) {
            cout << "\nBook Not Found!\n";
        }
    }

    void returnBook() {

        int id;
        bool found = false;

        cout << "\nEnter Book ID to Return: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++) {

            if (books[i].bookID == id) {

                found = true;

                if (books[i].isIssued) {

                    books[i].isIssued = false;
                    cout << "\nBook Returned Successfully!\n";

                } else {

                    cout << "\nBook Was Not Issued!\n";
                }
            }
        }

        if (!found) {
            cout << "\nBook Not Found!\n";
        }
    }
};

int main() {

    Library lib;
    int choice;

    do {

        cout << "\n\n===== LIBRARY MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Book";
        cout << "\n2. Add Member";
        cout << "\n3. Display Books";
        cout << "\n4. Search Book by Title";
        cout << "\n5. Search Book by Author";
        cout << "\n6. Issue Book";
        cout << "\n7. Return Book";
        cout << "\n8. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            lib.addBook();
            break;

        case 2:
            lib.addMember();
            break;

        case 3:
            lib.displayBooks();
            break;

        case 4:
            lib.searchByTitle();
            break;

        case 5:
            lib.searchByAuthor();
            break;

        case 6:
            lib.issueBook();
            break;

        case 7:
            lib.returnBook();
            break;

        case 8:
            cout << "\nProgram Exited Successfully!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 8);

    return 0;
}
