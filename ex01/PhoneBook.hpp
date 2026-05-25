/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttokuda <ttokuda@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 18:57:01 by ttokuda           #+#    #+#             */
/*   Updated: 2026/05/25 23:00:35 by ttokuda          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP_
#define PHONEBOOK_HPP_

#define BOOK_LEN 8

#include "Contract.hpp"

class PhoneBook {
 private:
  Contact contract_[BOOK_LEN];
  std::size_t len_;
  std::size_t idx_;
  static std::string Trim(std::string const &s);
  static bool LoadData(std::string const &field_name, std::string &out);

 public:
  PhoneBook();
  ~PhoneBook();
  bool Add();
  bool Search();
};

#endif
