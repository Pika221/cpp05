#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>

class Bureaucrat;

class AForm
{
    private:
        const std::string name;
        bool    sign;
        const int   gradeSign;
        const int   gradeExec;
    public:
        AForm();
        virtual ~AForm();
        AForm(const AForm& other);
        AForm& operator=(const AForm& other);
        AForm(const std::string& fName, int fGradeSign, int fGradeExec);

        class GradeTooHighException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
        class GradeTooLowException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
        class FormNotSignedException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        std::string getName() const;
        bool    getSign() const;
        int   getGradeSign() const;
        int   getGradeExec() const;

        void    beSigned(const Bureaucrat &br);
        virtual void    execute(Bureaucrat const & executor) const = 0;
};

std::ostream& operator<<(std::ostream& out, const AForm& f);

#endif