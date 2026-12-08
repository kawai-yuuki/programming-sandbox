#ifndef BOOK_H_
#define BOOK_H_

#include <string>

class Book {
 public:
  Book(const std::string& title, const std::string& author,
       const std::string& isbn);
  std::string get_details() const;

 private:
  std::string title_;
  std::string author_;
  std::string isbn_;
};

#endif  // BOOK_H_