/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:24:30 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/08 23:43:56 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

const char	*RobotomyRequestForm::RFDefaultName =
			"robotomy form";

const int	RobotomyRequestForm::RFGradeSign =
			72;

const int	RobotomyRequestForm::RFGradeExec =
			45;

RobotomyRequestForm::RobotomyRequestForm():
	AForm(RFDefaultName, RFGradeSign, RFGradeExec),
	_target("default")
{
	_createRobotomyForm();
}

RobotomyRequestForm::RobotomyRequestForm(const string &target):
	AForm(RFDefaultName, RFGradeSign, RFGradeExec),
	_target(target)
{
	_createRobotomyForm();
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &src):
	AForm(src),
	_target(src._target)
{
	_createRobotomyForm();
}

RobotomyRequestForm::~RobotomyRequestForm() {}

RobotomyRequestForm	&RobotomyRequestForm::operator=(
	const RobotomyRequestForm &rhs)
{
	if (this != &rhs)
		_target = rhs._target;
	return (*this);
}

void	RobotomyRequestForm::_createRobotomyForm() const
{
	srand(static_cast<unsigned int>(time(NULL)));

	cout << "drrrrrrrrRRRRRRrrrrrrrilling..." << endl;
	if (rand() % 2 == 1)
		cout << _target << " has been sucessfully robotomized." << endl;
	else
		cout << "Robotomy failed on " << _target << "." << endl;
}
