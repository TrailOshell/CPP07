/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:58:36 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/16 22:51:31 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"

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

int main( void )
{
	std::cout << PUR "===== " GRN "ex00" PUR " ================================================================= == =" << std::endl;
	std::cout << PUR "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾" << std::endl;

	print_header(PUR "example from the subject", PUR);
	print_header(PUR "int ", PUR);
	int a = 2;
	int b = 3;

	::swap( a, b );
	std::cout << PUR "a = " << CYN << a << PUR ", b = " << YLW << b << NCL << std::endl;
	std::cout << BLU "min" PUR "( a, b ) = " << YLW << ::min( a, b ) << NCL << std::endl;
	std::cout << BLU "max" PUR "( a, b ) = " << CYN << ::max( a, b ) << NCL << std::endl;

	print_header(PUR "string ", PUR);
	std::string c = "chaine1";
	std::string d = "chaine2";

	::swap(c, d);
	std::cout << PUR "c = " << CYN << c << PUR ", d = " << YLW << d << NCL << std::endl;
	std::cout << BLU "min" PUR "( c, d ) = " << YLW << ::min( c, d ) << NCL << std::endl;
	std::cout << BLU "max" PUR "( c, d ) = " << CYN << ::max( c, d ) << NCL << std::endl;
	std::cout << std::endl;

	print_header(PUR "float ", PUR);
	float f = 0.42;
	float g = 0.24;
	std::cout << PUR "f = " << CYN << f << PUR ", g = " << YLW << g << NCL << std::endl;
	std::cout << BLU "min" PUR "( f, g ) = " << YLW << ::min( f, g ) << NCL << std::endl;
	std::cout << BLU "max" PUR "( f, g ) = " << CYN << ::max( f, g ) << NCL << std::endl;
	std::cout << std::endl;
	
	print_header(PUR "bool ", PUR);
	bool truth = true;
	bool lie   = false;
	std::cout << PUR "truth = " << CYN << truth << PUR ", lie = " << YLW << lie << NCL << std::endl;
	std::cout << BLU "min" PUR "( truth, lie ) = " << YLW << ::min( truth, lie ) << NCL << std::endl;
	std::cout << BLU "max" PUR "( truth, lie ) = " << CYN << ::max( truth, lie ) << NCL << std::endl;
	std::cout << std::endl;
	
	return 0;
}
