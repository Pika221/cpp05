#include "Form.hpp"

int main()
{
    std::cout << "------ NORMAL FORM CREATING ------" << std::endl;
    try
    {
        Form a("Contract", 50, 30);
        std::cout << a << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ COPY CONSTRUCTOR ------" << std::endl;
    try
    {
        Form a("Original form", 30, 10);
        Form b(a);
        std::cout << b << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ ASSIGNMENT OPERATOR ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 2);
        Form f1("Form1", 30, 10);
        Form f2("Form2", 70, 50);
        std::cout << "Before:" << std::endl;
        std::cout << f1 << std::endl;
        std::cout << f2 << std::endl;
        f1.beSigned(a);
        f2 = f1;
        std::cout << "After:" << std::endl;
        std::cout << f2 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ LOW GRADE OUTPUT ------" << std::endl;
    try
    {
        Form a("LowForm", 20, 200);
        std::cout << a << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ HIGH GRADE OUTPUT ------" << std::endl;
    try
    {
        Form a("HighForm", 0, 20);
        std::cout << a << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ FORM ASSIGN SUCCESS ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 40);
        Form f("TaxForm", 50, 30);
        std::cout << f << std::endl;
        f.beSigned(a);
        std::cout << "after signing: " << f << std::endl;  
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ FORM ASSIGN DENAY ------" << std::endl;
    try
    {
        Bureaucrat a("Hilal", 100);
        Form f("TaxForm", 50, 30);
        std::cout << f << std::endl;
        f.beSigned(a);
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "------ SIGNFORM FUNCTION TEST ------" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 10);
        Bureaucrat low("Low", 120);
    
        Form contract("Contract", 50, 30);
    
        std::cout << contract << std::endl;
    
        std::cout << "\nLow tries to sign:" << std::endl;
        low.signForm(contract);
    
        std::cout << "\nBoss tries to sign:" << std::endl;
        boss.signForm(contract);
    
        std::cout << "\nFinal form state:" << std::endl;
        std::cout << contract << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    return 0;
}