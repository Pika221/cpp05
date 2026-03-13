#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("Default"),
            sign(false),
            gradeSign(150),
            gradeExec(150) {
}

AForm::~AForm() {}

AForm::AForm(const AForm& other) : name(other.name),
                                sign(other.sign),
                                gradeSign(other.gradeSign),
                                gradeExec(other.gradeExec) {

}

AForm& AForm::operator=(const AForm& other) {
    if(this != &other)
        this->sign = other.sign;
    return *this;
}

AForm::AForm(const std::string& fName, int fGradeSign, int fGradeExec) : name(fName),
                                                                    sign(false),
                                                                    gradeSign(fGradeSign),
                                                                    gradeExec(fGradeExec) {
    if (gradeSign < 1 || gradeExec < 1)
        throw GradeTooHighException();
    if (gradeSign > 150 || gradeExec > 150)
        throw GradeTooLowException();
}

const char* AForm::GradeTooHighException::what() const throw() {
    return "Form Grade Too High!";
}

const char* AForm::GradeTooLowException::what() const throw() {
    return "Form Grade Too Low!";
}

const char* AForm::FormNotSignedException::what() const throw() {
    return "Form Is Not Signed!";
}

std::string AForm::getName() const {
    return this->name;
}

bool    AForm::getSign() const {
    return this->sign;
}

int   AForm::getGradeSign() const {
    return this->gradeSign;
}

int   AForm::getGradeExec() const {
    return this->gradeExec;
}

void    AForm::beSigned(const Bureaucrat &br) {
    if (br.getGrade() > gradeSign)
        throw GradeTooLowException();
    this->sign = true;
}

std::ostream& operator<<(std::ostream& out, const AForm& f) {
    out << "Form " << f.getName() << ", signed: " << (f.getSign() ? "yes" : "no")
        << ", required grade to sign: " << f.getGradeSign()
        << ", required grade to execute: " << f.getGradeExec();
    return out;
}