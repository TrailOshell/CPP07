/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:07:26 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/16 22:58:52 by tsomchan         ###   ########.fr       */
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
	std::cout << CYN << array << " " << NCL;
}

void print_header(std::string text, std::string filler)
{
	std::string end = "=== == =";
	
	std::cout << PUR << text << " ";

	std::cout << GRN;
	int len = 80 - (text.length() + end.length()) + filler.length();
	if (len > 0)
		while (len--)
			std::cout << "=";

	std::cout << GRN << end << NCL << std::endl;
}

int main(int argc, char** argv)
{
	std::cout << PUR "===== " GRN "ex01" PUR " ================================================================= == =" << std::endl;
	std::cout << PUR "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾" << std::endl;
	
	print_header(PUR "Test " CYN "int array", PUR CYN);
	int int_arr[] = {1, 2, 3};
	std::cout << PUR "new --> " NCL;
	::iter(int_arr, 3, print_array<int>);
	std::cout << std::endl;
	
	std::cout << PUR " +2 --> " NCL;
	::iter(int_arr, 3, plus_two);
	::iter(int_arr, 3, print_array<int>);
	std::cout << std::endl;

	std::cout << PUR " -2 --> " NCL;
	::iter(int_arr, 3, minus_two);
	::iter(int_arr, 3, print_array<int>);
	std::cout << std::endl;

	std::cout << PUR " *2 --> " NCL;
	::iter(int_arr, 3, times_two);
	::iter(int_arr, 3, print_array<int>);
	std::cout << std::endl;

	std::cout << PUR " /2 --> " NCL;
	::iter(int_arr, 3, divide_two);
	::iter(int_arr, 3, print_array<int>);
	std::cout << std::endl;
	
	std::cout << std::endl;

	print_header(PUR "Test " YLW "string array" , PUR YLW);
	std::string str_arr[] = {"Hello", "World", "!"};
	std::cout << PUR "   new   --> " NCL;
	::iter(str_arr, 3, print_array<std::string>);
	std::cout << std::endl;

	std::cout << PUR "to_upper --> " NCL;
	::iter(str_arr, 3, to_upper);
	::iter(str_arr, 3, print_array<std::string>);
	std::cout << std::endl;

	std::cout << PUR "to_lower --> " NCL;
	::iter(str_arr, 3, to_lower);
	::iter(str_arr, 3, print_array<std::string>);
	std::cout << std::endl;

	return 0;
}
