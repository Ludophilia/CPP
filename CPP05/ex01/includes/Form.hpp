/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 23:39:46 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/02 00:24:45 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP

# define FORM_HPP

# include <string>
# include <exception>
# include <iostream>

# include "Bureaucrat.hpp"

using std::string;
using std::exception;
using std::ostream;

class Form
{
	public:

	struct GradeTooHighException: exception
	{
		const char *what() const throw();
	};

	struct GradeTooLowException: exception
	{
		const char *what() const throw();
	};

	Form();
	Form(const string &name, unsigned gradeSign, unsigned gradeExec)
		throw(GradeTooHighException, GradeTooLowException);
	Form(const Form &src);
	~Form();

	Form				&operator=(const Form &rhs);

	const string		&getName() const;
	bool				getSignedStatus() const;
	const unsigned		getRequiredGradeToSign() const;
	const unsigned		getRequiredGradeToExec() const;

	void				beSigned(const Bureaucrat &bc) 
						throw(GradeTooLowException);

	private:

	const string		_name;
	bool				_signed;
	const unsigned		_requiredGradeToSign;
	const unsigned		_requredGradeToExec;
};

ostream	&operator<<(ostream &rhs, const Form &lhs);

#endif
