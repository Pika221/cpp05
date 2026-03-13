#include "Form.hpp"

Form::Form() : name("Default"),
            sign(false),
            gradeSign(150),
            gradeExec(150) {
}

Form::~Form() {}

Form::Form(const Form& other) : name(other.name),
                                sign(other.sign),
                                gradeSign(other.gradeSign),
                                gradeExec(other.gradeExec) {

}

Form& Form::operator=(const Form& other) {
    if(this != &other)
        this->sign = other.sign;
    return *this;
}

Form::Form(const std::string& fName, int fGradeSign, int fGradeExec) : name(fName),
                                                                    sign(false),
                                                                    gradeSign(fGradeSign),
                                                                    gradeExec(fGradeExec) {
    if (gradeSign < 1 || gradeExec < 1)
        throw GradeTooHighException();
    if (gradeSign > 150 || gradeExec > 150)
        throw GradeTooLowException();
}

const char* Form::GradeTooHighException::what() const throw() {
    return "Form Grade Too High!";
}

const char* Form::GradeTooLowException::what() const throw() {
    return "Form Grade Too Low!";
}

std::string Form::getName() const {
    return this->name;
}

bool    Form::getSign() const {
    return this->sign;
}

int   Form::getGradeSign() const {
    return this->gradeSign;
}

int   Form::getGradeExec() const {
    return this->gradeExec;
}

void    Form::beSigned(const Bureaucrat &br) {
    if (br.getGrade() > gradeSign)
        throw GradeTooLowException();
    this->sign = true;
}

std::ostream& operator<<(std::ostream& out, const Form& f) {
    out << "Form " << f.getName() << ", signed: " << (f.getSign() ? "yes" : "no")
        << ", required grade to sign: " << f.getGradeSign()
        << ", required grade to execute: " << f.getGradeExec();
    return out;
}