/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:57:09 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/17 22:45:40 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() {}

Intern::~Intern() {}

Intern::Intern(const Intern &src) { (void)src; }

Intern	&Intern::operator=(const Intern &rhs) { return ((void)rhs, *this); }

// HOLY JESUS 😱! Already been there in 01x05 but... still a shocker.
// AForm	*(Intern::*Intern::_getFormFactoryMethod(const string &nameForm))(const string &)
// == Intern::_getFormFactoryMethod(const string &nameForm): the function definition  
//    within the Intern:: scope.
// == AForm	*(Intern::*...)(const string &): the function pointer syntax.
//    Intern::* means that * is a pointer to a member function of Intern.
Intern::FactoryMethod	Intern::_getFormFactoryMethod(const string &nameForm)
{
	AForm	*(Intern::*formFactoryMethods[FactoryMethodsNb])(const string &) = {
				&Intern::_makeShrubberyCreationForm,
				&Intern::_makeRobotomyRequestForm,
				&Intern::_makePresidentialPardonForm
			};
	string	formNames[FactoryMethodsNb] = {
				"shrubbery creation",
				"robotomy request",
				"presidential pardon"
			};

	for (int i = 0; i < FactoryMethodsNb; i++)
	{
		if (nameForm == formNames[i])
			return (formFactoryMethods[i]);
	}
	return (NULL);
}

AForm	*Intern::makeForm(const string &nameForm, const string &targetForm)
{	
	AForm		*form;
	AForm		*(Intern::*formFactoryMethod)(const string &);

	if ((formFactoryMethod = _getFormFactoryMethod(nameForm))
		&& (form = (this->*formFactoryMethod)(targetForm)))
	{
		cout << "✅ Intern creates " << nameForm << endl;
		return (form);
	}
	else
		cerr << "❌ Intern failed to create " << nameForm << endl;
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
