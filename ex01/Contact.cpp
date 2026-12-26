/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contract.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttokuda <ttokuda@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 18:53:25 by ttokuda           #+#    #+#             */
/*   Updated: 2026/05/25 23:24:20 by ttokuda          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contract.hpp"

#include <iomanip>
#include <iostream>

Contact::Contact() {}
Contact::Contact(std::string const &first_name, std::string const &last_name,
                 std::string const &nickname, std::string const &phone_number,
                 std::string const &darkest_secret)
    : first_name_(first_name),
      last_name_(last_name),
      nickname_(nickname),
      phone_number_(phone_number),
      darkest_sercet_(darkest_secret) {}
Contact::~Contact() {}

void Contact::Display() {
  std::cout << "first name: " << first_name_ << std::endl;
  std::cout << "last name: " << last_name_ << std::endl;
  std::cout << "nickname: " << nickname_ << std::endl;
  std::cout << "phone number: " << phone_number_ << std::endl;
  std::cout << "darkest secret: " << darkest_sercet_ << std::endl;
}
void Contact::DisplayRow(std::size_t idx) {
  std::cout << "|" << std::setw(COL_WIDTH) << idx << "|" << std::setw(COL_WIDTH)
            << Truncate(first_name_) << "|" << std::setw(COL_WIDTH)
            << Truncate(last_name_) << "|" << std::setw(10)
            << Truncate(nickname_) << "|" << std::endl;
}

std::string Contact::Truncate(std::string const &s) {
  if (s.length() <= COL_WIDTH) return s;
  return s.substr(0, COL_WIDTH - 1) + ".";
}
