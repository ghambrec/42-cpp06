/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 09:06:22 by ghambrec          #+#    #+#             */
/*   Updated: 2026/02/05 09:22:21 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Serializer.hpp"

int main(void)
{
	Data x;
	x.id = 42;

	std::cout << "adress of x:  " << &x << std::endl;

	uintptr_t uintptr = Serializer::serialize(&x);
	std::cout << "uintptr_t:    " << uintptr << std::endl;

	Data *xx = Serializer::deserialize(uintptr);
	std::cout << "adress of xx: " << xx << std::endl;
}
