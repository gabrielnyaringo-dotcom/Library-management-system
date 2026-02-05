#include "Book.h"

Book::Book(int id, const std::string title, const std::string& author)
{
    this->id = id;
    this->title = title;
    this->author = author;
    this->available = true;
}

int Book::getID() const {
    return id;
}

std::string Book::getTitle() const {
    return title;
}

std::string Book::getAuthor() const {
    return author;
}

bool Book::isAvailable() const {
    return available;
}

void Book::borrowBook() {
    available = false;
}

void Book::returnBook() {
    available = true;
}
