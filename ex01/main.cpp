/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttokuda <ttokuda@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 18:08:24 by ttokuda           #+#    #+#             */
/*   Updated: 2026/05/25 23:02:11 by ttokuda          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iomanip>
#include <iostream>
#include <string>

#include "PhoneBook.hpp"

int main(void) {
  std::string command;
  PhoneBook book;
  bool st = true;

  while (st) {
    std::cout << "> ";
    if (!std::getline(std::cin, command)) break;
    if (command == "ADD")
      st = book.Add();
    else if (command == "SEARCH")
      st = book.Search();
    else if (command == "EXIT")
      break;
  }
  std::cout << std::endl;
  return 0;
}
