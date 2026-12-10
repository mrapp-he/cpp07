/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 17:22:01 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/12/03 19:14:37 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <exception>

template <typename T>
class Array {
	private:
		T* _array;
		unsigned int _size;
	public:
		Array(void);
		Array(unsigned int);
		Array(const Array&);
		Array& operator=(const Array&);
		~Array(void);
		T& operator[](unsigned int index);
		const T& operator[](unsigned int index) const;
		unsigned int size(void) const;
};

# include "Array.tpp"

#endif