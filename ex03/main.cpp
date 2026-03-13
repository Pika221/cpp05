#include "Intern.hpp"
#include "Bureaucrat.hpp"

int main()
{
    std::cout << "----- INTERN FORM CREATION TEST -----" << std::endl;

    Intern someRandomIntern;

    AForm* shrub;
    AForm* robot;
    AForm* pardon;
    AForm* wrong;

    shrub = someRandomIntern.makeForm("shrubbery creation", "garden");
    robot = someRandomIntern.makeForm("robotomy request", "Bender");
    pardon = someRandomIntern.makeForm("presidential pardon", "Arthur Dent");

    wrong = someRandomIntern.makeForm("unknown form", "target");

    std::cout << std::endl;

    Bureaucrat boss("Boss", 1);

    std::cout << "----- SIGN FORMS -----" << std::endl;

    if (shrub)
        boss.signForm(*shrub);

    if (robot)
        boss.signForm(*robot);

    if (pardon)
        boss.signForm(*pardon);

    std::cout << std::endl;

    std::cout << "----- EXECUTE FORMS -----" << std::endl;

    if (shrub)
        boss.executeForm(*shrub);

    if (robot)
        boss.executeForm(*robot);

    if (pardon)
        boss.executeForm(*pardon);

    std::cout << std::endl;

    delete shrub;
    delete robot;
    delete pardon;
    delete wrong;

    return 0;
}