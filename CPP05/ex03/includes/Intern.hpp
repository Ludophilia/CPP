/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:56:42 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/15 22:15:13 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef INTERN_HPP

# define INTERN_HPP

# include <string>
# include <iostream>
# include <new> // ???

# include "../includes/AForm.hpp"
#include "../includes/PresidentialPardonForm.hpp" // ???
#include "../includes/RobotomyRequestForm.hpp" // ???
#include "../includes/ShrubberyCreationForm.hpp" // ???

using	std::string;
using	std::nothrow;
using	std::cerr;
using	std::cout;
using	std::endl;

class Intern // Are they Bureaucrats? No grade, no name...
{
	public:

	Intern();
	// Intern(const Intern &src);
	~Intern();
	// Intern		&operator=(const Intern &rhs);

	AForm		*makeForm(const string &nameForm, const string &targetForm);

	private:

	// static const int	_MaxForms = 3;
	// static string		_FormNames[_MaxForms];
	// static AForm		*(Intern::*_FormFactoryMethods[_MaxForms])(const string &);

	AForm			*_makePresidentialPardonForm(const string &targetForm); // ??
	AForm			*_makeRobotomyRequestForm(const string &targetForm); // ??
	AForm			*_makeShrubberyCreationForm(const string &targetForm); // ???

};

#endif
