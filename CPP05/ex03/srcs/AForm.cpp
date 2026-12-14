/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 23:45:36 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/11 22:16:03 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/AForm.hpp"

const char	*AForm::GradeTooHighException::what() const throw()
{
	return ("grade is too high!");
}

const char	*AForm::GradeTooLowException::what() const throw()
{
	return ("grade is too low!");
}

const char	*AForm::FormNotSignedException::what() const throw()
{
	return ("form is not signed!");
}

AForm::AForm()
	: _name("unknown"), 
	_isSigned(false),
	_requiredGradeToSign(150),
	_requredGradeToExec(150) {}

AForm::AForm(const string &name, unsigned gradeSign, unsigned gradeExec)
	throw(GradeTooHighException, GradeTooLowException)
	:_name(name),
	_isSigned(false),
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
	_isSigned(src._isSigned),
	_requiredGradeToSign(src._requiredGradeToSign),
	_requredGradeToExec(src._requredGradeToExec) {}

AForm::~AForm() {}

AForm	&AForm::operator=(const AForm &rhs)
{
	if (this != &rhs)
		_isSigned = rhs._isSigned;
	return (*this);
}

const string	&AForm::getName() const
{
	return (_name);
}

bool	AForm::getSignedStatus() const
{
	return (_isSigned);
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
	_isSigned = true;
}

void	AForm::execute(const Bureaucrat &executor) const
	throw(FormNotSignedException, GradeTooLowException)
{
	if (!_isSigned)
		throw FormNotSignedException();
	if (executor.getGrade() <= _requredGradeToExec)
		_executeFormAction();
	else
		throw GradeTooLowException();
}

ostream		&operator<<(ostream &rhs, const AForm &lhs)
{
	return (rhs << "name: " << lhs.getName() << ", "
				<< "signed: " << lhs.getSignedStatus() << ", "
				<< "grade to sign: " << lhs.getRequiredGradeToSign() << ", "
				<< "grade to exec: " << lhs.getRequiredGradeToExec());
}
