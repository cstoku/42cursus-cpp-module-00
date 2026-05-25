/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttokuda <ttokuda@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 18:53:27 by ttokuda           #+#    #+#             */
/*   Updated: 2026/05/25 23:26:15 by ttokuda          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

#include <iostream>
#include <sstream>
#include <string>

#include "Contract.hpp"

PhoneBook::PhoneBook() : len_(0), idx_(0) {}
PhoneBook::~PhoneBook() {}

std::string PhoneBook::Trim(std::string const &s) {
  std::string const spaces = " \t";
  std::size_t start = s.find_first_not_of(spaces);
  if (start == std::string::npos) return "";
  std::size_t end = s.find_last_not_of(spaces);
  return s.substr(start, end - start + 1);
}

bool PhoneBook::LoadData(std::string const &field_name, std::string &out) {
  out = "";
  while (out.empty()) {
    std::string line;
    std::cout << field_name << ": ";
    if (!std::getline(std::cin, line)) return false;
    out = Trim(line);
  }
  return true;
}

bool PhoneBook::Add() {
  std::string first_name;
  std::string last_name;
  std::string nickname;
  std::string phone_number;
  std::string darkest_secret;
  bool ok = true;

  ok = ok && LoadData("first name", first_name);
  ok = ok && LoadData("last name", last_name);
  ok = ok && LoadData("nickname", nickname);
  ok = ok && LoadData("phone number", phone_number);
  ok = ok && LoadData("darkest secret", darkest_secret);
  if (!ok) return false;

  Contact c(first_name, last_name, nickname, phone_number, darkest_secret);
  if (len_ < BOOK_LEN) len_++;
  contract_[idx_] = c;
  idx_ = (idx_ + 1) % BOOK_LEN;
  return true;
}

bool PhoneBook::Search() {
  if (len_ == 0) return true;
  for (std::size_t i = 0; i < len_; i++) {
    contract_[i].DisplayRow(i);
  }
  std::size_t idx;
  while (true) {
    std::string num;
    std::cout << "select index: ";
    if (!std::getline(std::cin, num)) return false;
    std::stringstream ss(num);
    ss >> idx;
    if (ss.fail() || !ss.eof()) continue;
    if (idx >= 0 && idx < len_) break;
  }
  contract_[idx].Display();
  return true;
}
