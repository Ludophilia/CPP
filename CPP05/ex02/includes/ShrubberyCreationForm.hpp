/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:49:30 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/07 22:35:53 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP

# define SHRUBBERYCREATIONFORM_HPP

# include <string>
# include <exception>
# include <fstream>

# include "AForm.hpp"

using std::string;
using std::ofstream;

class ShrubberyCreationForm: public AForm
{
	public:

	static const char	*SFDefaultName, *SFAsciiXmasTree0, *SFAsciiXmasTree42;
	static const int	SFGradeSign, SFGradeExec;

	struct FileError: exception
	{
		const char	*what() const throw();
	};
	
	ShrubberyCreationForm() throw(FileError);
	ShrubberyCreationForm(const string &target) throw(FileError);
	ShrubberyCreationForm(const ShrubberyCreationForm &src) throw(FileError);
	~ShrubberyCreationForm();

	ShrubberyCreationForm	&operator=(const ShrubberyCreationForm &rhs);

	private:

	string	_target;

	void	_createShrubberyForm() const throw(FileError);
};

#endif
