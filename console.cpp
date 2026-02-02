#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Book {
public:
    string title;
    string author;

    Book(string t, string a) {
        title = t;
        author = a;
    }
};

vector<Book> library;

void addBook() {
    string title, author;

    cout << "Enter book title: ";
    cin.ignore();
    getline(cin, title);

    cout << "Enter author: ";
    getline(cin, author);

    library.push_back(Book(title, author));
    cout << "Book added successfully!\n";
}

void showBooks() {
    if (library.empty()) {
        cout << "No books in library.\n";
        return;
    }

    for (int i = 0; i < library.size(); i++) {
        cout << i + 1 << ". "
             << library[i].title
             << " by "
             << library[i].author << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n--- Library System ---\n";
        cout << "1. Add Book\n";
        cout << "2. Show Books\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addBook();
            break;
        case 2:
            showBooks();
            break;
        case 0:
            cout << "Goodbye!\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}

