#include <iostream>
#include "Library.h"

using namespace std;

int main() {
    Library library;

    // Positive tests
    library.addBook(Book(1, "C++ Programming", "Bjarne"));
    library.addBook(Book(2, "Data Structures", "Mark"));

    library.addUser(User(101, "Alice"));

    cout << "Borrowing book (valid): "
         << library.borrowBook(101, 1) << endl;

    cout << "Returning book (valid): "
         << library.returnBook(101, 1) << endl;

    // Negative tests
    cout << "Borrow unavailable book: "
         << library.borrowBook(101, 3) << endl;

    cout << "Return non-borrowed book: "
         << library.returnBook(101, 2) << endl;

    return 0;
}
