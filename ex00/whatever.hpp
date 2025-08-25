/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: feljourb <feljourb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 22:07:35 by feljourb          #+#    #+#             */
/*   Updated: 2025/08/23 23:23:42 by feljourb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

template <typename T>
void swap(T &a, T &b) {
	T temp;

	temp = a;
	a = b;
	b = temp;
}

template <typename T>
const T& min(const T &a, const T &b) {
	if (a == b)
		return (b);
	return ((a < b) ? a : b);
}

template <typename T>
const T& max(const T &a, const T &b) {
	if (a == b)
		return (b);
	return ((a > b) ? a : b);
}

#endif