/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 09:32:33 by ghambrec          #+#    #+#             */
/*   Updated: 2026/02/05 14:55:15 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Base.hpp"
#include "../inc/A.hpp"
#include "../inc/B.hpp"
#include "../inc/C.hpp"
#include <random>
#include <iostream>

Base* generate(void)
{
	// random number between 0 and 2
    static std::mt19937 gen{std::random_device{}()};
    static std::uniform_int_distribution<int> dist(0, 2);

	int random = dist(gen);

    if (random == 0)
	{
		std::cout << "Generate A\n";
		return (new A());
	}
	else if (random == 1)
	{
		std::cout << "Generate B\n";
		return (new B());
	}
	else if (random == 2)
	{
		std::cout << "Generate C\n";
		return (new C());
	}
	else
	{
		std::cerr << "Error generating random class, number: " << random << "\n";
		exit(1);
	}
}

void identify(Base* p)
{
	A* a_ptr = dynamic_cast<A*>(p);
	if (a_ptr != nullptr)
	{
		std::cout << "It's a A-Class!\n";
		return ;
	}
	B* b_ptr = dynamic_cast<B*>(p);
	if (b_ptr != nullptr)
	{
		std::cout << "It's a B-Class!\n";
		return ;
	}
	C* c_ptr = dynamic_cast<C*>(p);
	if (c_ptr != nullptr)
	{
		std::cout << "It's a C-Class!\n";
		return ;
	}
}

void identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "It's still a A-Class!\n";
		return ;
	}
	catch(const std::bad_cast&) {}
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "It's still a B-Class!\n";
		return ;
	}
	catch(const std::bad_cast&) {}
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "It's still a C-Class!\n";
		return ;
	}
	catch(const std::bad_cast&) {}
}

int main(void)
{
	Base *b;

	b = generate();
	identify(b);
	identify(*b);

	delete b;
	return (0);
}
