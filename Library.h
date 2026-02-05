#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"
#include "User.h"

class Library {
private:
    vector<Book> books;
    vector<User> users;

public:
    void addBook(const Book& book);
    void removeBook(int bookId);
    Book* searchBookByTitle(string title);
    Book* searchBookByAuthor(string author);

    void addUser(const User& user);
    User* getUser(int userId);

    bool borrowBook(int userId, int bookId);
    bool returnBook(int userId, int bookId);
};

#endif
