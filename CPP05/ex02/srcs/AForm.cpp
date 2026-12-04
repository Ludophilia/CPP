/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 23:45:36 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/03 23:41:09 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

const char	*AForm::GradeTooHighException::what() const throw()
{
	return ("grade is too high!");
}

const char	*AForm::GradeTooLowException::what() const throw()
{
	return ("grade is too low!");
}

AForm::AForm()
	: _name("unknown"), 
	_signed(false),
	_requiredGradeToSign(150),
	_requredGradeToExec(150) {}

AForm::AForm(const string &name, unsigned gradeSign, unsigned gradeExec)
	throw(GradeTooHighException, GradeTooLowException)
	:_name(name),
	_signed(false),
	_requiredGradeToSign(gradeSign),
	_requredGradeToExec(gradeExec)
{
	if (_requiredGradeToSign > 150 || _requredGradeToExec > 150)
		throw GradeTooLowException();
	if (_requiredGradeToSign < 1 || _requredGradeToExec < 1)
		throw GradeTooHighException();
}

AForm::AForm(const AForm &src)
	: _name(src._name),
	_signed(src._signed),
	_requiredGradeToSign(src._requiredGradeToSign),
	_requredGradeToExec(src._requredGradeToExec) {}

AForm::~AForm() {}

AForm	&AForm::operator=(const AForm &rhs)
{
	if (this != &rhs)
		_signed = rhs._signed;
	return (*this);
}

const string	&AForm::getName() const
{
	return (_name);
}

bool	AForm::getSignedStatus() const
{
	return (_signed);
}

unsigned		AForm::getRequiredGradeToSign() const
{
	return (_requiredGradeToSign);
}

unsigned		AForm::getRequiredGradeToExec() const
{
	return (_requredGradeToExec);
}

void	AForm::beSigned(const Bureaucrat &bc) throw(GradeTooLowException)
{
	if (bc.getGrade() > _requiredGradeToSign)
		throw GradeTooLowException();
	_signed = true;
}

ostream		&operator<<(ostream &rhs, const AForm &lhs)
{
	return (rhs << "name: " << lhs.getName() << ", "
				<< "signed: " << lhs.getSignedStatus() << ", "
				<< "grade to sign: " << lhs.getRequiredGradeToSign() << ", "
				<< "grade to exec: " << lhs.getRequiredGradeToExec());
}
