/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: feljourb <feljourb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 15:27:09 by feljourb          #+#    #+#             */
/*   Updated: 2025/08/24 16:29:46 by feljourb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <cstddef>


template <typename T, typename F>
void iter(T* array, std::size_t len, F const& f) {
	for (std::size_t i = 0; i < len; i++)
		f(array[i]);
}

#endif