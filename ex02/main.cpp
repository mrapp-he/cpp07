/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 18:29:51 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/10/14 18:29:53 by mrapp-he         ###   ########.fr       */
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

	std::cout << "a size: " << a.size() << std::endl;
	std::cout << "a[0]: " << a[0] << std::endl;
	std::cout << "a[1]: " << a[1] << std::endl;
	std::cout << "b[2]: " << b[2] << std::endl;
	std::cout << "c[1]: " << c[1] << std::endl;

	try {
		a[3] = 42;
	} catch (const std::exception& e) {
		std::cout << "caught out-of-range access" << std::endl;
	}

	return 0;
}
