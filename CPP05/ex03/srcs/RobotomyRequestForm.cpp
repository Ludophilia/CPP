/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:24:30 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/11 22:48:01 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/RobotomyRequestForm.hpp"

const char	*RobotomyRequestForm::RFDefaultName =
			"robotomy form";

const int	RobotomyRequestForm::RFGradeSign =
			72;

const int	RobotomyRequestForm::RFGradeExec =
			45;

const char	*RobotomyRequestForm::RFDrillingNoises =
			"⌛ Robotomy in progress...";

RobotomyRequestForm::RobotomyRequestForm():
	AForm(RFDefaultName, RFGradeSign, RFGradeExec),
	_target("default") {}

RobotomyRequestForm::RobotomyRequestForm(const string &target):
	AForm(RFDefaultName, RFGradeSign, RFGradeExec),
	_target(target) {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &src):
	AForm(src),
	_target(src._target) {}

RobotomyRequestForm::~RobotomyRequestForm() {}

RobotomyRequestForm	&RobotomyRequestForm::operator=(
	const RobotomyRequestForm &rhs)
{
	if (this != &rhs)
		_target = rhs._target;
	return (*this);
}

void	RobotomyRequestForm::_executeFormAction() const
{
	unsigned	currentTime = time(NULL);

	srand(currentTime);
	cout << RFDrillingNoises << endl;
	if (rand() % 2)
		cout << "✅ " << _target << " has been sucessfully robotomized." 
		<< endl;
	else
		cout << "❌ Robotomy failed on " << _target << "." << endl;
}
