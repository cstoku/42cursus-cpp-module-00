/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contract.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttokuda <ttokuda@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 18:58:17 by ttokuda           #+#    #+#             */
/*   Updated: 2026/05/25 22:50:49 by ttokuda          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTRACT_HPP_
#define CONTRACT_HPP_

#define COL_WIDTH 10

#include <string>

class Contact {
 private:
  std::string first_name_;
  std::string last_name_;
  std::string nickname_;
  std::string phone_number_;
  std::string darkest_sercet_;
  static std::string Truncate(std::string const &s);

 public:
  Contact();
  Contact(std::string const &first_name, std::string const &last_name,
          std::string const &nickname, std::string const &phone_number,
          std::string const &darkest_secret);
  ~Contact();
  void Display();
  void DisplayRow(std::size_t idx);
};

#endif
