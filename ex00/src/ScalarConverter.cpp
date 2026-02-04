/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 13:48:17 by ghambrec          #+#    #+#             */
/*   Updated: 2026/02/04 16:47:39 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
	(void)other;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other)
{
	(void)other;
	return (*this);
}

ScalarConverter::~ScalarConverter() {}

bool print_pseudo(const std::string& literal)
{
	if (literal == "nan" || literal == "nanf")
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: nanf\n";
		std::cout << "double: nan\n";
		return (true);
	}
	if (literal == "-inf" || literal == "-inff")
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: -inff\n";
		std::cout << "double: -inf\n";
		return (true);
	}
	if (literal == "+inf" || literal == "+inff")
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: +inff\n";
		std::cout << "double: +inf\n";
		return (true);
	}
	return (false);
}

void ScalarConverter::convert(const std::string& literal)
{
	if (print_pseudo(literal))
		return ;

	// get number
	double	dbl_val = std::strtod(literal.c_str(), NULL);

	// literal is string = impossible
	if (dbl_val == 0 && literal.length() > 1 && literal != "0.0" && literal != "0.0f")
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: impossible\n";
		std::cout << "double: impossible\n";
		return ;
	}

	// char
	std::cout << "char: ";
	if (literal.length() == 1 && !std::isdigit(static_cast<unsigned char>(literal.at(0))) && std::isprint(static_cast<unsigned char>(literal.at(0))))
	{
		std::cout << literal;
		dbl_val = static_cast<double>(literal.at(0));
	}
	else
	{
		if (static_cast<long>(dbl_val) < 0 || static_cast<long>(dbl_val) > 127)
			std::cout << "impossible";
		else
		{
			char c_val = static_cast<char>(dbl_val);
			if (std::isprint(static_cast<unsigned char>(c_val)))
				std::cout << c_val;
			else
				std::cout << "not displayable";
		}
	}
	std::cout << std::endl;

	// cast other types
	int		int_val = static_cast<int>(dbl_val);
	float	flt_val = static_cast<float>(dbl_val);
	
	// int
	std::cout << "int: ";
	if (dbl_val >= std::numeric_limits<int>::min() && dbl_val <= std::numeric_limits<int>::max())
		std::cout << int_val;
	else
		std::cout << "impossible";
	std::cout << std::endl;

	// float
	std::cout << "float: " << std::fixed << std::setprecision(1) << flt_val << "f" << std::endl;

	// double
	std::cout << "double: " << std::fixed << std::setprecision(1) << dbl_val << std::endl;
}
