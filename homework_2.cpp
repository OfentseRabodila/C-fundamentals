#include <iostream>

int main ( )
{

    //exercise 1
    std::string buy;
    int price = 100;
    int pay;
    int qty;
    int total;

    std::cout << "What do you want to buy?" << std::endl;
    std::cin >> buy;
    std::cout << "How many do you want to buy?" <<std::endl;
    std::cin >> qty;
    std::cout << "How much do you have?" <<std::endl;
    std::cin >> pay;

    total = price * qty;
    std::cout << "Your total is: " << total << std::endl;

    if (total > 100)
    {
        
        std::cout << "You have to pay: " << total - total * 0.10 << " for " << buy << std::endl;
        std::cout << "Your change is " << pay - (total - total * 0.10)  << std::endl;
    }
    else
    {
        std::cout << "You have to pay: " << total <<  " for " << buy << std::endl;
        std::cout << "Your change is " << pay - total  << std::endl;
    }

    std::cout << std::endl;

    //exercise 2
    std::string gadget;
    int pryce = 300;
    int qti;
    int pays;
    int totals;

    std::cout << "What do you want to buy? " << std::endl;
    std::cin >> gadget;
    std::cout << "How many? " << std::endl;
    std::cin >> qti;
    std::cout << "How much do you have? " << std::endl;
    std::cin >> pays;

    totals = qti * pryce;
    std::cout << "You total for " << gadget << " is " << totals << std::endl;

    if (pryce > 200)
    {
        std::cout << "You have to pay " << totals - totals * 0.15 << " for " << gadget <<std::endl;
        std::cout << "You got " << totals * 0.15 << " discount" <<std::endl;
    }
    else if (pryce > 100 && pryce < 200)
    {
        std::cout << "You have to pay " << totals - totals * 0.10 << " for " << gadget << std::endl;
        std::cout << "You got " << totals * 0.10 << " discount" <<std::endl;
    }
    else
    {
        std::cout << "You have to pay " << totals << " for " << gadget << std::endl;
    }


 

    return 0;
}