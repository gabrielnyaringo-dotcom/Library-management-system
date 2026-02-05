#include "Library.h"

void Library::addBook(const Book& book) {
    books.push_back(book);
}

void Library::removeBook(int bookId) {
    books.erase(
        remove_if(books.begin(), books.end(),
                  [bookId](Book& b) { return b.getId() == bookId; }),
        books.end()
    );
}

Book* Library::searchBookByTitle(string title) {
    for (auto& book : books)
        if (book.getTitle() == title)
            return &book;
    return nullptr;
}

Book* Library::searchBookByAuthor(string author) {
    for (auto& book : books)
        if (book.getAuthor() == author)
            return &book;
    return nullptr;
}

void Library::addUser(const User& user) {
    users.push_back(user);
}

User* Library::getUser(int userId) {
    for (auto& user : users)
        if (user.getUserId() == userId)
            return &user;
    return nullptr;
}

bool Library::borrowBook(int userId, int bookId) {
    User* user = getUser(userId);
    for (auto& book : books) {
        if (book.getId() == bookId && book.isAvailable()) {
            book.borrowBook();
            user->borrowBook(bookId);
            return true;
        }
    }
    return false;
}

bool Library::returnBook(int userId, int bookId) {
    User* user = getUser(userId);
    for (auto& book : books) {
        if (book.getId() == bookId) {
            book.returnBook();
            user->returnBook(bookId);
            return true;
        }
    }
    return false;
}
