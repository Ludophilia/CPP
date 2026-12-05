/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:49:21 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/05 23:03:29 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

const char	*ShrubberyCreationForm::FileError::what() const throw()
{
	return ("Something went wrong with the file.");
}

const char 	*ShrubberyCreationForm::AsciiXmasTree0 =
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

const char 	*ShrubberyCreationForm::AsciiXmasTree1 =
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

const int	ShrubberyCreationForm::ShrubberyFormGradeSign = 145,
			ShrubberyCreationForm::ShrubberyFormGradeExec = 137;

ShrubberyCreationForm::ShrubberyCreationForm() throw(FileError)
	: AForm("shrubbery form", ShrubberyFormGradeSign, ShrubberyFormGradeExec),
	_target("default")
{
	_createShrubberyForm();
}

ShrubberyCreationForm::ShrubberyCreationForm(const string &target)
	throw(FileError)
	: AForm("shrubbery form", ShrubberyFormGradeSign, ShrubberyFormGradeExec),
	_target(target)
{
	_createShrubberyForm();
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &src)
	throw(FileError)
	: AForm(src), _target(src._target)
{
	_createShrubberyForm();
}

void	ShrubberyCreationForm::_createShrubberyForm() const throw(FileError)
{
	string			fileName(_target + "_shrubbery");
	ofstream		file(fileName.c_str());

	if (!file)
		throw FileError();
	file << AsciiXmasTree1 << '\n'
		 << AsciiXmasTree0 << endl;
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
