#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book
{
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int bId, string bTitle, string bAuthor)
    {
        id = bId;
        title = bTitle;
        author = bAuthor;
        issued = false;
    }
};

int main()
{
    vector<Book> books;

    int choice;

    do
    {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";

        cout << "1. Add Book\n";
        cout << "2. Show Books\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search Book\n";
        cout << "6. Exit\n";

        cout << "\nEnter choice : ";
        cin >> choice;

        if (choice == 1)
        {
            int id;
            string title, author;

            cout << "Enter Book ID : ";
            cin >> id;

            cin.ignore();

            cout << "Enter Book Title : ";
            getline(cin, title);

            cout << "Enter Author Name : ";
            getline(cin, author);

            books.push_back(Book(id, title, author));

            cout << "Book added successfully.\n";
        }

        else if (choice == 2)
        {
            if (books.size() == 0)
            {
                cout << "No books available.\n";
            }
            else
            {
                cout << "\n----- Book List -----\n";

                for (int i = 0; i < books.size(); i++)
                {
                    cout << "\nBook ID : " << books[i].id << endl;
                    cout << "Title   : " << books[i].title << endl;
                    cout << "Author  : " << books[i].author << endl;

                    if (books[i].issued)
                        cout << "Status  : Issued\n";
                    else
                        cout << "Status  : Available\n";
                }
            }
        }

        else if (choice == 3)
        {
            int id;
            bool found = false;

            cout << "Enter Book ID to issue : ";
            cin >> id;

            for (int i = 0; i < books.size(); i++)
            {
                if (books[i].id == id)
                {
                    found = true;

                    if (books[i].issued)
                    {
                        cout << "Book already issued.\n";
                    }
                    else
                    {
                        books[i].issued = true;
                        cout << "Book issued successfully.\n";
                    }
                }
            }

            if (!found)
            {
                cout << "Book not found.\n";
            }
        }

        else if (choice == 4)
        {
            int id;
            bool found = false;

            cout << "Enter Book ID to return : ";
            cin >> id;

            for (int i = 0; i < books.size(); i++)
            {
                if (books[i].id == id)
                {
                    found = true;

                    if (!books[i].issued)
                    {
                        cout << "Book is already available.\n";
                    }
                    else
                    {
                        books[i].issued = false;
                        cout << "Book returned successfully.\n";
                    }
                }
            }

            if (!found)
            {
                cout << "Book not found.\n";
            }
        }

        else if (choice == 5)
        {
            string searchTitle;
            bool found = false;

            cin.ignore();

            cout << "Enter title to search : ";
            getline(cin, searchTitle);

            for (int i = 0; i < books.size(); i++)
            {
                if (books[i].title == searchTitle)
                {
                    found = true;

                    cout << "\nBook Found\n";
                    cout << "Book ID : " << books[i].id << endl;
                    cout << "Author  : " << books[i].author << endl;
                }
            }

            if (!found)
            {
                cout << "Book not found.\n";
            }
        }

    } while (choice != 6);

    cout << "Program Ended.\n";

    return 0;
}