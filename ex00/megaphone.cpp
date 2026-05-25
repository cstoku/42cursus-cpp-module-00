/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttokuda <ttokuda@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 02:46:45 by ttokuda           #+#    #+#             */
/*   Updated: 2026/05/24 17:52:43 by ttokuda          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(int argc, char *argv[]) {
  if (argc == 1) {
    std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    return 0;
  }

  for (int i = 1; i < argc; i++) {
    std::string str = argv[i];
    for (size_t j = 0; j < str.length(); j++)
      str[j] = std::toupper(static_cast<unsigned char>(str[j]));
    std::cout << str;
  }
  std::cout << std::endl;
  return 0;
}
