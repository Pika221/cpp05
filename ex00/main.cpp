#include "Bureaucrat.hpp"

int main()
{
    std::cout << "------ NORMAL OUTPUT ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 23);
        std::cout << a << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ COPY CONSTRUCTOR ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 42);
        Bureaucrat b(a);
        std::cout << b << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ ASSIGNMENT OPERATOR ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 21);
        Bureaucrat b("Barın", 23);
        std::cout << "Before:" << std::endl;
        std::cout << a << std::endl;
        std::cout << b << std::endl;
        
        b = a;
        std::cout << "After:" << std::endl;
        std::cout << b << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ LOW GRADE OUTPUT ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 231);
        std::cout << a << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ HIGH GRADE OUTPUT ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 0);
        std::cout << a << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ INCREMENT TEST ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 2);
        std::cout << a << std::endl;
        a.incGrade();
        std::cout << "after: " << a << std::endl;
        a.incGrade();
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ DECREMENT TEST ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 149);
        std::cout << a << std::endl;
        a.decGrade();
        std::cout << "after: " << a << std::endl;
        a.decGrade();
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    return 0;
}