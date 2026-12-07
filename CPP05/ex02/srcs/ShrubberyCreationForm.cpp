/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:49:21 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/07 22:36:15 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

const char	*ShrubberyCreationForm::FileError::what() const throw()
{
	return ("Something went wrong with the file.");
}

const char	*ShrubberyCreationForm::SFDefaultName =
	"shrubbery form";

const int	ShrubberyCreationForm::SFGradeSign =
	145;

const int	ShrubberyCreationForm::SFGradeExec =
	137;
	
const char 	*ShrubberyCreationForm::SFAsciiXmasTree0 =
	"                ,                   \n"
	"               / \\                 \n"
	"             .'   '.                \n"
	"            /       \\              \n"
	"           /.-.   .-.\\             \n"
	"           `/  '.'   \\`            \n"
	"          .'          '.            \n"
	"         /.--.     .--.\\           \n"
	"         `/   '. .'    \\`          \n"
	"        .'      `       '.          \n"
	"       /.---.       .----.\\        \n"
	"       `/    `.   .'     \\`        \n"
	"      .'       `.'        '.        \n"
	"     /,----,          ,----,\\      \n"
	"     `'-.__.;-,____,-;.__.-'        \n"
	"              |||||                 \n"
	"              |||||                 \n"
	"              |||||                   ";

const char 	*ShrubberyCreationForm::SFAsciiXmasTree42 =
	"               >*<                  \n"
	"                $                   \n"
	"              .4$2.                 \n"
	"            .$42$42$.               \n"
	"          .$4242$4242$.             \n"
	"            .$42$42$.               \n"
	"            .$42$42$.               \n"
	"          .42$42$42$42.             \n"
	"         .$42$42$42$42$.            \n"
	"            .$42$42$.               \n"
	"          .$4242$4242$.             \n"
	"         .$42$42$42$42$.            \n"
	"       .$4242$42$42$4242$.          \n"
	"               $$$                  \n"
	"               @@@                  \n"
	"               $$$                    ";
			
ShrubberyCreationForm::ShrubberyCreationForm()
	throw(FileError)
	: AForm(SFDefaultName, SFGradeSign, SFGradeExec),
	_target("default")
{
	_createShrubberyForm();
}

ShrubberyCreationForm::ShrubberyCreationForm(const string &target)
	throw(FileError)
	: AForm(SFDefaultName, SFGradeSign, SFGradeExec),
	_target(target)
{
	_createShrubberyForm();
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &src)
	throw(FileError)
	: AForm(src),
	_target(src._target)
{
	_createShrubberyForm();
}

void	ShrubberyCreationForm::_createShrubberyForm() const throw(FileError)
{
	string			fileName(_target + "_shrubbery");
	ofstream		file(fileName.c_str());

	if (!file)
		throw FileError();
	file << SFAsciiXmasTree42 << '\n'
		 << SFAsciiXmasTree0 << endl;
	// file.close(); // RAII. Closes automatically.	
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm	&ShrubberyCreationForm::operator=(
	const ShrubberyCreationForm &rhs)
{
	if (this != &rhs)
		_target = rhs._target;
	return (*this);
}
