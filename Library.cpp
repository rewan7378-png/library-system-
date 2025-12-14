#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;


string titles[MAX];
string authors[MAX];
string status[MAX];

int bookCount = 0;


void addBook()
{
    cout << "Enter book title: ";
    cin.ignore();
    getline(cin, titles[bookCount]);

    cout << "Enter author name: ";
    getline(cin, authors[bookCount]);

    status[bookCount] = "Available";

    bookCount++;
    cout << "Book added successfully!\n";
}


void searchBook()
{
    string searchTitle;
    bool found = false;

    cout << "Enter book title to search: ";
    cin.ignore();
    getline(cin, searchTitle);

    for (int i = 0; i < bookCount; i++)
    {
        if (titles[i] == searchTitle)
        {
            cout << "Book Found!\n";
            cout << "Title: " << titles[i] << endl;
            cout << "Author: " << authors[i] << endl;
            cout << "Status: " << status[i] << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Book not found!\n";
}


void borrowBook()
{
    string searchTitle;
    bool found = false;

    cout << "Enter book title to borrow: ";
    cin.ignore();
    getline(cin, searchTitle);

    for (int i = 0; i < bookCount; i++)
    {
        if (titles[i] == searchTitle)
        {
            found = true;
            if (status[i] == "Available")
            {
                status[i] = "Borrowed";
                cout << "Book borrowed successfully!\n";
            }
            else
            {
                cout << "Book is already borrowed!\n";
            }
            break;
        }
    }

    if (!found)
        cout << "Book not found!\n";
}

void returnBook()
{
    string searchTitle;
    bool found = false;

    cout << "Enter book title to return: ";
    cin.ignore();
    getline(cin, searchTitle);

    for (int i = 0; i < bookCount; i++)
    {
        if (titles[i] == searchTitle)
        {
            found = true;
            if (status[i] == "Borrowed")
            {
                status[i] = "Available";
                cout << "Book returned successfully!\n";
            }
            else
            {
                cout << "Book is already available!\n";
            }
            break;
        }
    }

    if (!found)
        cout << "Book not found!\n";
}

void displayBooks()
{
    if (bookCount == 0)
    {
        cout << "No books in library!\n";
        return;
    }

    for (int i = 0; i < bookCount; i++)
    {
        cout << i + 1 << ". "
             << titles[i] << " - "
             << authors[i] << " - "
             << status[i] << endl;
    }
}

void showMenu()
{
    cout << "\n===== Library Menu =====\n";
    cout << "1. Add New Book\n";
    cout << "2. Search Book\n";
    cout << "3. Borrow Book\n";
    cout << "4. Return Book\n";
    cout << "5. Display All Books\n";
    cout << "6. Exit\n";
    cout << "Enter your choice: ";
}

int main()
{
    int choice;

    showMenu();

    do
    {
        cin >> choice;

        switch (choice)
        {
        case 1:
            addBook();
            break;
        case 2:
            searchBook();
            break;
        case 3:
            borrowBook();
            break;
        case 4:
            returnBook();
            break;
        case 5:
            displayBooks();
            break;
        case 6:
            cout << "Goodbye!\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }

        if (choice != 6)
            showMenu();
    } while (choice != 6);

    return 0;
}
