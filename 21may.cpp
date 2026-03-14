#include <iostream>
#include <vector>

int main ( )
{
    // odd even.
    int numbers;
    std::cout << "How many numbers will you enter?" << std::endl;
    std::cin >> numbers;

    std::vector <int> even;
    std::vector <int> odd;
    int input;

    for (int i = 0; i < numbers; i++)
    {
        std::cout << "Enter a number." << std::endl;
        std::cin >> input;

        if (input %2 == 0)
        {
            even.push_back(input);
        }
        else if (input %2 ==1)
        {
            odd.push_back(input);
        }
    }

    std::cout << "Total even numbers: " << even.size() << std::endl;
    std::cout << "Total odd numbers: " << odd.size() << std::endl;

    //basket calculator

    int items;
    std::cout << "How many items are you buying? " << std::endl;
    std::cin >> items;

    std::vector <float> prices;
    float price;

    for (int i = 0; i < items; i++)
    {
        //input.
        std::cout << "What is the price of item " << i + 1 << std::endl;
        std::cin >> price;
        prices.push_back(price);
    }

    float total = 0;
    float discount = 0;
    for (int i = 0; i < prices.size(); i++)
    {
        total = total + prices[i];

    if(total > 500.0)
    {
        discount = total * 0.05;
    }
    else if( total < 500.0)
    {
        discount = 0;
    }
    }

    std::cout << "The total amount to be paid is: " << total - discount << std::endl;

    



    return 0;
}