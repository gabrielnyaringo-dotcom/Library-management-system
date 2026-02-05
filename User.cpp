#include "User.h"
#include <algorithm>

User::User(int userId, string name)
    : userId(userId), name(name) {}

int User::getUserId() const { return userId; }
string User::getName() const { return name; }

void User::borrowBook(int bookId) {
    borrowedBooks.push_back(bookId);
}

void User::returnBook(int bookId) {
    borrowedBooks.erase(
        remove(borrowedBooks.begin(), borrowedBooks.end(), bookId),
        borrowedBooks.end()
    );
}

vector<int> User::getBorrowedBooks() const {
    return borrowedBooks;
}
