/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:57:09 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/16 21:08:40 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

// string		Intern::_FormNames[Intern::_MaxForms] =
// 				{"shrubbery creation", 
// 				"robotomy request",
// 				"presidential pardon"};
// AForm		*(Intern::*formFactoryMethods[3])(const string &) = 
// 			{&_makeShrubberyCreationForm,
// 			&_makeRobotomyRequestForm,
// 			&_makePresidentialPardonForm};

Intern::Intern() {}

Intern::~Intern() {}

AForm	*Intern::makeForm(const string &nameForm, const string &targetForm)
{
	AForm		*(Intern::*formFactoryMethods[3])(const string &) = {
					&Intern::_makeShrubberyCreationForm,
					&Intern::_makeRobotomyRequestForm,
					&Intern::_makePresidentialPardonForm};
	string		formNames[3] = {
					"shrubbery creation",
					"robotomy request",
					"presidential pardon"};
	AForm		*form;
	int			i;

	i = -1;
	for (int j = 0; j < 3; j++)
	{
		if (nameForm == formNames[j])
		{
			i = j;
			break ;
		}
	}

	if (i == -1)
	{
		cerr << "Intern failed to create " << nameForm << endl; // ???
		return (NULL);
	}

	if ((form = (this->*formFactoryMethods[i])(targetForm)))
	{
		cout << "Intern creates " << nameForm << endl;
		return (form);
	}
	else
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

