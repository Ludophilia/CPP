/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:49:30 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/05 23:01:57 by jegerman         ###   ########.fr       */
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

	static const char	*AsciiXmasTree0, *AsciiXmasTree1;
	static const int	ShrubberyFormGradeSign, ShrubberyFormGradeExec;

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
