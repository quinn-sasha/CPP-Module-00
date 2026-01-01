#ifndef EX01_PHONEBOOK_HPP_
#define EX01_PHONEBOOK_HPP_

#include "Contact.hpp"

class PhoneBook {
  static const int kMaxSize = 8;
  Contact contacts[kMaxSize];
  int index;
  int size;

 public:
  PhoneBook();

  void add(const Contact &contact);
  void show_saved_contacts() const;
  void search() const;
};

#endif  // EX01_PHONEBOOK_HPP_
