/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 13:28:16 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/12/02 02:41:45 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include "whatever.hpp"

int main(void) {
	int a = 2;
	int b = 3;

	::swap( a, b );

	std::cout << "a = " << a << ", b = " << b << '\n';
	std::cout << "min( a, b ) = " << ::min( a, b ) << '\n';
	std::cout << "max( a, b ) = " << ::max( a, b ) << '\n';

	std::string c = "on";
	std::string d = "off";

	::swap(c, d);

	std::cout << "c = " << c << ", d = " << d << '\n';
	std::cout << "min( c, d ) = " << ::min( c, d ) << '\n';
	std::cout << "max( c, d ) = " << ::max( c, d ) << '\n';

	return (0);
}