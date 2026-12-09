/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:43:32 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/09 16:27:27 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

const char	*PresidentialPardonForm::PFDefaultName =
			"pardon form";

const int	PresidentialPardonForm::PFGradeSign =
			25;

const int	PresidentialPardonForm::PFGradeExec =
			5;

PresidentialPardonForm::PresidentialPardonForm():
	AForm(PFDefaultName, PFGradeSign, PFGradeExec),
	_target("default")
{
	_createPresidentialForm();
}

PresidentialPardonForm::PresidentialPardonForm(const string &target):
	AForm(PFDefaultName, PFGradeSign, PFGradeExec),
	_target(target)
{
	_createPresidentialForm();
}

PresidentialPardonForm::PresidentialPardonForm(
	const PresidentialPardonForm &src):
	AForm(src),
	_target(src._target)
{
	_createPresidentialForm();
}

PresidentialPardonForm::~PresidentialPardonForm() {}

PresidentialPardonForm	&PresidentialPardonForm::operator=(
	const PresidentialPardonForm &rhs)
{
	if (this != &rhs)
		_target = rhs._target;
	return (*this);
}

void	PresidentialPardonForm::_createPresidentialForm() const
{
	cout << _target << " has been pardoned by Zaphod Beeblebrox." << endl;
}
