#include "book.h"

#include <string>

Book::Book(const std::string& title, const std::string& author,
           const std::string& isbn)
    : title_{title}, author_{author}, isbn_{isbn} {}

std::string Book::get_details() const {
  return "Title: " + title_ + " | Author: " + author_ + " | ISBN: " + isbn_;
}