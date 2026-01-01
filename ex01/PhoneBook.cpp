#include "PhoneBook.hpp"
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

PhoneBook::PhoneBook() : index(0), size(0) {}

void PhoneBook::add(const Contact &contact) {
  this->contacts[index] = contact;
  index = (index + 1) % kMaxSize;
  if (size < kMaxSize)
    size++;
}

static std::string format_column(std::string text) {
  if (text.size() <= 10)
    return text;
  return text.substr(0, 9) + '.';
}

void PhoneBook::show_saved_contacts() const {
  for (int i = 0; i < size; i++) {
    std::cout << std::right << std::setw(10) << "Index: " << i;
    std::cout << '|';
    std::cout << std::right << std::setw(10)
              << format_column(contacts[i].get_first_name());
    std::cout << '|';
    std::cout << std::right << std::setw(10)
              << format_column(contacts[i].get_last_name());
    std::cout << '|';
    std::cout << std::right << std::setw(10)
              << format_column(contacts[i].get_nickname());
    std::cout << '\n';
  }
}

void PhoneBook::search() const {
  if (size <= 0) {
    std::cout << "No contact to search" << std::endl;
    return;
  }
  show_saved_contacts();
  std::cout << "Choose index you want to check: " << std::endl;
  std::string index_str;
  std::getline(std::cin, index_str);
  std::stringstream ss(index_str);
  int i;
  if (!(ss >> i)) {
    std::cout << "Invalid index" << std::endl;
    return;
  }
  if (i < 0 || i >= size) {
    std::cout << "Invalid index" << std::endl;
    return;
  }
  Contact searched = this->contacts[i];
  std::cout << "First name: " << searched.get_first_name() << std::endl;
  std::cout << "Last name: " << searched.get_last_name() << std::endl;
  std::cout << "Nickname: " << searched.get_nickname() << std::endl;
  std::cout << "Phone number: " << searched.get_phone_number() << std::endl;
  std::cout << "Darkest secret: " << searched.get_darkest_secret() << std::endl;
  std::cout << "Enter any key to proceed...";
  std::cin.get();
}
