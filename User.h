#ifndef USER_H
#define USER_H

#include <vector>
#include "Book.h"

class User {
private:
    int userId;
    string name;
    vector<int> borrowedBooks;

public:
    User(int userId, string name);
    int getUserId() const;
    string getName() const;
    void borrowBook(int bookId);
    void returnBook(int bookId);
    vector<int> getBorrowedBooks() const;
};

#endif
