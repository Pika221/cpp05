#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>

class AForm;

class Bureaucrat{
    private:
        const std::string name;
        int grade;
    public:
        Bureaucrat();
        ~Bureaucrat();
        Bureaucrat(const Bureaucrat& other);
        Bureaucrat& operator=(const Bureaucrat& other);
        Bureaucrat(const std::string& name, int grade); //parameterized constructor

        class GradeTooHighException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
        class GradeTooLowException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
        std::string getName() const;
        int getGrade() const;
        void    incGrade();
        void    decGrade();

        void    executeForm(AForm const & form) const;
        void    signForm(AForm &form);
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b);

#endif