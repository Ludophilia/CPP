/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:49:30 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/15 21:57:14 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP

# define SHRUBBERYCREATIONFORM_HPP

# include <string>
# include <fstream>
# include <iostream>
# include <new>

# include "AForm.hpp"

using std::string;
using std::ofstream;
using std::cerr;
using std::endl;
using std::nothrow;

class ShrubberyCreationForm: public AForm
{
	public:

	static const char	*SFDefaultName, *SFAsciiXmasTree0, *SFAsciiXmasTree42;
	static const int	SFGradeSign, SFGradeExec;

	ShrubberyCreationForm();
	ShrubberyCreationForm(const string &target);
	ShrubberyCreationForm(const ShrubberyCreationForm &src);
	~ShrubberyCreationForm();

	ShrubberyCreationForm	&operator=(const ShrubberyCreationForm &rhs);

	// virtual AForm			*makeNewForm(const string &target); // ???

	private:

	string	_target;

	virtual void	_executeFormAction() const;
};

#endif
