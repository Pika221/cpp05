#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>
#include "Bureaucrat.hpp"

class Form
{
    private:
        const std::string name;
        bool    sign;
        const int   gradeSign;
        const int   gradeExec;
    public:
        Form();
        ~Form();
        Form(const Form& other);
        Form& operator=(const Form& other);
        Form(const std::string& fName, int fGradeSign, int fGradeExec);

        class GradeTooHighException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
        class GradeTooLowException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        std::string getName() const;
        bool    getSign() const;
        int   getGradeSign() const;
        int   getGradeExec() const;

        void    beSigned(const Bureaucrat &br);
};

std::ostream& operator<<(std::ostream& out, const Form& f);

#endif