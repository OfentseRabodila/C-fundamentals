#include <iostream>

int main ( )
{
    /*int count = 11;

    for (int i = 10; i >= 1; i--)
    {
        count--;
        std::cout << count << std::endl;
    }

    std::cout << "Happy new year!" << std::endl;

    std::cout << std::endl;

    int down = 10;
    while (down > 1)
    {
        down--;
        std::cout << down << std::endl;
    }
        std::cout << "Happy new year!" << std::endl;

        
    std::cout << std::endl;
     int count_down = 10;
     do
     {
        std::cout << count_down << std::endl;
        count_down--;
     } 
     while (count_down >= 1);

     std::cout << "Happy new year!" << std::endl;

     std::cout << std::endl;*/

     /*int even = 0;
     for ( int i = 1; i <= 100; i++)
     {
        if( i %2 == 0)
       
        {
            even = even + i;
        }
        
        std::cout << even << std::endl;
     }*/

     int number;
     int sum = 0;
     do
     {
        std::cout << "Enter a number" << std::endl;
        std::cin >> number;
        sum = sum + number;
        std::cout << "The sum is " << sum << std::endl;
     } 
     
     while (number != 0);


     
     

     int no_1;
     int no_2;
     char operation;

     std::cout << "Enter first number " << std::endl;
     std::cin >> no_1;
     std::cout << "What operation would you like to perform? /, *, + or - "  << std::endl;
     std::cin >> operation;
     std::cout << "Enter the second number " << std::endl;
     std::cin >> no_2;

     
    switch ( operation)
    case '/':
    {
        if (no_2 == 0)
        {
            std::cout << "The answer to division is invalid due to input" << std::endl;
        }
        else
        {
            std::cout << "The answer to division is " << no_1 / no_2 << std::endl;
        }
        break;
    
    

    case '*':
    {
        std::cout << "The answer to division is " << no_1 / no_2 << std::endl;
        break;
    }

    case '+':
    {
        std::cout << "The answer to addition is " << no_1 + no_2 << std::endl;
        break;
    }

    case '-':
    {
        std::cout << "The answer to subtraction is " << no_1 - no_2 << std::endl;
        break;
    }

    default: std::cout << "Invalid input" << std::endl;
    break;
    
    }
    

     
        
     

    return 0;
}
