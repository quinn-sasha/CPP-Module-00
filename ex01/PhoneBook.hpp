#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "Contact.hpp"

class PhoneBook {
  static const int max_size = 8;
  Contact contacts[max_size];
  int index;
  int size;

public:
  PhoneBook();

  void add(const Contact &contact);
  void show_saved_contacts() const;
  void search() const;
};

#endif
