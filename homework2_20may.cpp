#include <iostream>

int main ( )
{
    float amount;
    float rate;
    float target;
    float new_amount;
    float amount_interested;
    int time_target = 0;

    std::cout << "What is the initial amount?" << std::endl;
    std::cin >> amount;
    std::cout << "What is the interest rate?" << std::endl;
    std::cin >> rate;
    std::cout << "What is your target?" << std::endl;
    std::cin >> target;

    while (amount < target)
    {
        amount_interested = amount * (rate /100) + amount;
        amount = amount_interested;
        time_target++;
    }

    std::cout << "It will take " << time_target << " years to reach your target" << std::endl;


    return 0;
}