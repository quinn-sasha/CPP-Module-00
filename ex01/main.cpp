#include "PhoneBook.hpp"
#include <iostream>
#include <string>

void print_usage() {
  std::cout << "Enter either command:" << std::endl;
  std::cout << "  ADD: save a new contact" << std::endl;
  std::cout << "  SEARCH: display a specific contact" << std::endl;
  std::cout << "  EXIT" << std::endl;
}

static bool is_valid_field(std::string field) {
  if (field.empty()) {
    std::cout << "Field cannot be empty" << std::endl;
    return false;
  }
  return true;
}

static void parse_add_command(PhoneBook &book) {
  std::cout << "Enter First Name:" << std::endl;
  std::string first_name;
  std::getline(std::cin, first_name);
  if (!is_valid_field(first_name)) {
    return;
  }
  std::cout << "Enter Last Name:" << std::endl;
  std::string last_name;
  std::getline(std::cin, last_name);
  if (!is_valid_field(last_name)) {
    return;
  }
  std::cout << "Enter Nickname:" << std::endl;
  std::string nickname;
  std::getline(std::cin, nickname);
  if (!is_valid_field(nickname)) {
    return;
  }
  std::cout << "Enter Phone Number:" << std::endl;
  std::string phone_number;
  std::getline(std::cin, phone_number);
  if (!is_valid_field(phone_number)) {
    return;
  }
  std::cout << "Enter Dark Secret :)" << std::endl;
  std::string secret;
  std::getline(std::cin, secret);
  if (!is_valid_field(secret)) {
    return;
  }
  Contact contact(first_name, last_name, nickname, phone_number, secret);
  book.add(contact);
}

int main() {
  std::cout << "Opened Phone Book" << std::endl;
  PhoneBook book;
  std::string input;
  while (true) {
    print_usage();
    std::getline(std::cin, input);
    if (input.empty())
      continue;
    if (input == "EXIT") {
      std::cout << "Closed Phone Book" << std::endl;
      return 0;
    }
    if (input == "ADD") {
      parse_add_command(book);
      continue;
    }
    if (input == "SEARCH") {
      book.search();
      continue;
    }
  }
}
