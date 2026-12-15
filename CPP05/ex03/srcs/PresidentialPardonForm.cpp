/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:43:32 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/15 21:57:26 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/PresidentialPardonForm.hpp"

const char	*PresidentialPardonForm::PFDefaultName =
			"pardon form";

const int	PresidentialPardonForm::PFGradeSign =
			25;

const int	PresidentialPardonForm::PFGradeExec =
			5;

PresidentialPardonForm::PresidentialPardonForm():
	AForm(PFDefaultName, PFGradeSign, PFGradeExec),
	_target("default") {}

PresidentialPardonForm::PresidentialPardonForm(const string &target):
	AForm(PFDefaultName, PFGradeSign, PFGradeExec),
	_target(target) {}

PresidentialPardonForm::PresidentialPardonForm(
	const PresidentialPardonForm &src):
	AForm(src),
	_target(src._target) {}

PresidentialPardonForm::~PresidentialPardonForm() {}

PresidentialPardonForm	&PresidentialPardonForm::operator=(
	const PresidentialPardonForm &rhs)
{
	if (this != &rhs)
		_target = rhs._target;
	return (*this);
}

// AForm	*PresidentialPardonForm::makeNewForm(const string &target)
// {
// 	return (new (nothrow) PresidentialPardonForm(target));
// }

void	PresidentialPardonForm::_executeFormAction() const
{
	cout << "😇 " << _target << " has been pardoned by Zaphod Beeblebrox." 
	<< endl;
}
