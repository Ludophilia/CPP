/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:57:09 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/16 23:26:02 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() {}

Intern::~Intern() {}

AForm	*Intern::makeForm(const string &nameForm, const string &targetForm)
{
	// In a separate function... 
	// == Give it a nameForm, get a function pointer back...

	AForm		*(Intern::*formFactoryMethods[3])(const string &) = {
					&Intern::_makeShrubberyCreationForm,
					&Intern::_makeRobotomyRequestForm,
					&Intern::_makePresidentialPardonForm};
	string		formNames[3] = {
					"shrubbery creation",
					"robotomy request",
					"presidential pardon"};

	int		i;

	// No if / else every possible nameForm
	i = -1;
	for (int j = 0; j < 3; j++)
	{
		if (nameForm == formNames[j])
		{
			i = j;
			break ;
		}
	}

	///////////////////////////////////////////////////
	// Keep it in here...
	
	AForm		*form;
	// the function pointer as a var declaration...

	// if there's function pointer and form = getWithFunctionPointer
	if ((form = (this->*formFactoryMethods[i])(targetForm)))
	{
		cout << "Intern creates " << nameForm << endl;
		return (form);
	}
	else // If function pointer NULL or form = NULL...
		cerr << "Intern failed to create " << nameForm << endl; // ???

	return (NULL);
}

AForm	*Intern::_makeShrubberyCreationForm(const string &targetForm)
{
	return (new (nothrow) ShrubberyCreationForm(targetForm));
}

AForm	*Intern::_makePresidentialPardonForm(const string &targetForm)
{
	return (new (nothrow) PresidentialPardonForm(targetForm));
}

AForm	*Intern::_makeRobotomyRequestForm(const string &targetForm)
{
	return (new (nothrow) RobotomyRequestForm(targetForm));
}

