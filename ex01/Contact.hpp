#ifndef EX01_CONTACT_HPP_
#define EX01_CONTACT_HPP_

#include <string>

class Contact {
  std::string first_name;
  std::string last_name;
  std::string nickname;
  std::string phone_number;
  std::string darkest_secret;

 public:
  Contact();
  Contact(std::string first_name, std::string last_name, std::string nickname,
          std::string phone_number, std::string darkest_secret);

  void set_first_name(std::string name);
  void set_last_name(std::string name);
  void set_nickname(std::string name);
  void set_phone_number(std::string number);
  void set_darkest_secret(std::string secret);

  std::string get_first_name() const;
  std::string get_last_name() const;
  std::string get_nickname() const;
  std::string get_phone_number() const;
  std::string get_darkest_secret() const;
};

#endif // EX01_CONTACT_HPP_
