/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 18:29:51 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/12/02 02:35:39 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>

int main(void) {
	Array<int> a(3);
	Array<int> b(3);
	Array<int> c(a);

	a[0] = 10;
	a[1] = 20;
	a[2] = 30;
	b = a;
	c = b;

	std::cout << "a size: " << a.size() << '\n';
	std::cout << "a[0]: " << a[0] << '\n';
	std::cout << "a[1]: " << a[1] << '\n';
	std::cout << "b[2]: " << b[2] << '\n';
	std::cout << "c[1]: " << c[1] << '\n';

	try {
		a[3] = 42;
	} catch (const std::exception& e) {
		std::cout << "caught out-of-range access" << '\n';
	}

	return (0);
}
