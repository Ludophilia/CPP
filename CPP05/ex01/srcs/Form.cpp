/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 23:45:36 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/02 01:06:04 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

const char	*Form::GradeTooHighException::what() const throw()
{
	return ("The grade is too high!"); // Descriptive enough?
}

const char	*Form::GradeTooLowException::what() const throw()
{
	return ("The grade is too low!");
}

Form::Form()
	: _name("unknown"), 
	_signed(false),
	_requiredGradeToSign(150),
	_requredGradeToExec(150) {}

Form::Form(const string &name, unsigned gradeSign, unsigned gradeExec)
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

Form::Form(const Form &src)
	: _name(src._name),
	_signed(src._signed),
	_requiredGradeToSign(src._requiredGradeToSign),
	_requredGradeToExec(src._requredGradeToExec) {}

Form::~Form() {}

Form	&Form::operator=(const Form &rhs)
{
	if (this != &rhs)
		_signed = rhs._signed;
	return (*this);
}

const string	&Form::getName() const
{
	return (_name);
}

bool	Form::getSignedStatus() const
{
	return (_signed);
}

const unsigned		Form::getRequiredGradeToSign() const
{
	return (_requiredGradeToSign);
}

const unsigned		Form::getRequiredGradeToExec() const
{
	return (_requredGradeToExec);
}

void	Form::beSigned(const Bureaucrat &bc) throw(GradeTooLowException)
{
	if (bc.getGrade() > _requiredGradeToSign)
		throw GradeTooLowException();
	_signed = true;
}


ostream		&operator<<(ostream &rhs, const Form &lhs)
{
	return (rhs << "name: " << lhs.getName() << "; "
				<< "signed: " << lhs.getSignedStatus()  << "; "
				<< "grade to sign: " << lhs.getRequiredGradeToSign()  << "; "
				<< "grade to exec: " << lhs.getRequiredGradeToExec()  << "; ");
}
