#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <ctime>

int main()
{
    std::srand(std::time(NULL));

    std::cout << "---------- CREATE BUREAUCRATS ----------" << std::endl;

    Bureaucrat boss("Boss", 1);
    Bureaucrat mid("Mid", 50);
    Bureaucrat low("Low", 150);

    std::cout << boss << std::endl;
    std::cout << mid << std::endl;
    std::cout << low << std::endl;

    std::cout << "\n---------- CREATE FORMS ----------" << std::endl;

    ShrubberyCreationForm shrub("garden");
    RobotomyRequestForm robot("Bender");
    PresidentialPardonForm pardon("Arthur Dent");
    std::cout << std::endl;

    std::cout << "\n---------- EXECUTE WITHOUT SIGN ----------" << std::endl;

    boss.executeForm(shrub);
    boss.executeForm(robot);
    boss.executeForm(pardon);
    std::cout << std::endl;

    std::cout << "\n---------- SIGN FORMS ----------" << std::endl;

    low.signForm(shrub);
    mid.signForm(robot);
    boss.signForm(pardon);
    boss.signForm(shrub);
    boss.signForm(robot);
    std::cout << std::endl;

    std::cout << "\n---------- EXECUTE FORMS ----------" << std::endl;

    low.executeForm(shrub);
    mid.executeForm(robot);
    boss.executeForm(pardon);
    std::cout << std::endl;

    std::cout << "\n---------- ROBOTOMY MULTIPLE TEST ----------" << std::endl;

    for (int i = 0; i < 5; i++)
        boss.executeForm(robot);
    std::cout << std::endl;

    std::cout << "\n---------- SHRUBBERY FILE CHECK ----------" << std::endl;

    boss.executeForm(shrub);
    std::cout << "Check working directory for garden_shrubbery file." << std::endl;
    return 0;
}