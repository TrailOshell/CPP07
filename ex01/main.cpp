/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:07:26 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/08 05:20:13 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void plus_two(int &i)
{
	i += 2;
}

void minus_two(int &i)
{
	i -= 2;
}

void times_two(int &i)
{
	i *= 2;
}

void divide_two(int &i)
{
	i /= 2;
}

void to_upper(std::string &str)
{
	for (size_t i = 0; i < str.length(); i++)
		str[i] = std::toupper(str[i]);
}

void to_lower(std::string &str)
{
	for (size_t i = 0; i < str.length(); i++)
		str[i] = std::tolower(str[i]);
}

template <typename T>
void print_array(const T &array)
{
	std::cout << CYN << array << " " << NCL << std::endl;
}

int main(int argc, char** argv)
{
	std::cout << PUR "Test " CYN "int array" NCL << std::endl;
	int int_arr[] = {1, 2, 3};
	::iter(int_arr, 3, print_array<int>);
	std::cout << PUR " | +2 | " NCL;
	::iter(int_arr, 3, plus_two);
	::iter(int_arr, 3, print_array<int>);
	std::cout << PUR " | -2 | " NCL;
	::iter(int_arr, 3, minus_two);
	::iter(int_arr, 3, print_array<int>);
	std::cout << PUR " | *2 | " NCL;
	::iter(int_arr, 3, times_two);
	::iter(int_arr, 3, print_array<int>);
	std::cout << PUR " | /2 | " NCL;
	::iter(int_arr, 3, divide_two);
	::iter(int_arr, 3, print_array<int>);

	std::cout << PUR "Test " GRN "string array" NCL << std::endl;
	std::string str_arr[] = {"Hello", "World", "!"};
	::iter(str_arr, 3, print_array<std::string>);
	std::cout << PUR " | to_upper | " NCL;
	::iter(str_arr, 3, to_upper);
	::iter(str_arr, 3, print_array<std::string>);
	std::cout << PUR " | to_lower | " NCL;
	::iter(str_arr, 3, to_lower);
	::iter(str_arr, 3, print_array<std::string>);

	return 0;
}
