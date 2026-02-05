#include "Book.h"

Book::Book(int id, string title, string author)
    : id(id), title(title), author(author), available(true) {}

int Book::getId() const { return id; }
string Book::getTitle() const { return title; }
string Book::getAuthor() const { return author; }
bool Book::isAvailable() const { return available; }

void Book::borrowBook() { available = false; }
void Book::returnBook() { available = true; }
