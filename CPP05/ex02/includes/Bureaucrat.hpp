/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:45:27 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/04 23:22:15 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP

# define BUREAUCRAT_HPP

# include <string>
# include <exception>
# include <iostream>

using std::string;
using std::exception;
using std::ostream;
using std::cout;
using std::cerr;
using std::endl;

class AForm;

class Bureaucrat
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

	Bureaucrat();
	Bureaucrat(const string &name, unsigned grade) throw(GradeTooHighException,
		GradeTooLowException);
	Bureaucrat(const Bureaucrat &src);
	~Bureaucrat();

	Bureaucrat		&operator=(const Bureaucrat &rhs);

	const string	&getName() const;
	unsigned		getGrade() const;

	void			promote() throw(GradeTooHighException);
	void			demote() throw(GradeTooLowException);

	void			signForm(AForm &form) const;
	void			executeForm(const AForm &form)
					throw(GradeTooLowException); // NEW. May be inaccurate.

	private:

	const string	_name;
	unsigned		_grade;
};

ostream		&operator<<(ostream &lhs, const Bureaucrat &rhs);

#endif
