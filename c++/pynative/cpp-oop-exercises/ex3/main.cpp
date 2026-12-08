#include <iostream>
#include <string>

#include "book.h"

int main() {
  std::string title = "The C++ Programming Language";
  std::string author = "Bjarne Stroustrup";
  std::string isbn = "0321563840";

  Book book{title, author, isbn};

  std::string book_record = book.get_details();
  std::cout << "Book Record:" << std::endl;
  std::cout << book_record << std::endl;
}