/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 23:39:46 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/15 21:59:53 by jegerman         ###   ########.fr       */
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

class AForm
{
	public:

	struct GradeTooHighException: exception
	{
		const char	*what() const throw();
	};

	struct GradeTooLowException: exception
	{
		const char	*what() const throw();
	};

	struct FormNotSignedException: exception
	{
		const char	*what() const throw();
	};

	AForm();
	AForm(const string &name, unsigned gradeSign, unsigned gradeExec)
		throw(GradeTooHighException, GradeTooLowException);
	AForm(const AForm &src);
	virtual ~AForm();

	AForm				&operator=(const AForm &rhs);

	const string		&getName() const;
	bool				getSignedStatus() const;
	unsigned			getRequiredGradeToSign() const;
	unsigned			getRequiredGradeToExec() const;

	void				beSigned(const Bureaucrat &bc) 
						throw(GradeTooLowException);
	void				execute(const Bureaucrat &executor) const
						throw(FormNotSignedException, GradeTooLowException);
	
	protected:

	// virtual AForm		*makeNewForm(const string &target) = 0; // ???
	virtual void		_executeFormAction() const = 0;

	private:

	const string		_name;
	bool				_isSigned;
	const unsigned		_requiredGradeToSign;
	const unsigned		_requredGradeToExec;

};

ostream		&operator<<(ostream &rhs, const AForm &lhs);

#endif
