/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:56:42 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/17 22:48:29 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef INTERN_HPP

# define INTERN_HPP

# include <string>
# include <iostream>
# include <new>

# include "../includes/AForm.hpp"
#include "../includes/PresidentialPardonForm.hpp"
#include "../includes/RobotomyRequestForm.hpp"
#include "../includes/ShrubberyCreationForm.hpp"

using	std::string;
using	std::cerr;
using	std::cout;
using	std::endl;
using	std::nothrow;

class Intern
{
	public:

	typedef AForm	*(Intern::*FactoryMethod)(const string &);

	Intern();
	Intern(const Intern &src);
	~Intern();
	Intern		&operator=(const Intern &rhs);

	AForm		*makeForm(const string &nameForm, const string &targetForm);

	private:

	static const int	FactoryMethodsNb = 3;

	FactoryMethod		_getFormFactoryMethod(const string &nameForm);
	// AForm			*(Intern::*_getFormFactoryMethod(const string &nameForm))(const string &);
	
	AForm				*_makeShrubberyCreationForm(const string &targetForm);
	AForm				*_makeRobotomyRequestForm(const string &targetForm);
	AForm				*_makePresidentialPardonForm(const string &targetForm);
};

#endif
