#include <iostream>
#include <vector>

void odd_even(std::vector <int> & numbers, int & odd_counter, int & even_counter )
{
    int num;
    for(int i = 0; i < 100; i++)
    {
        std::cin >> num;
        numbers.push_back(num);
    }

    odd_counter = 0;
    even_counter = 0;
    for(int i = 0; i < numbers.size(); i++)
    {
        if (numbers[i] %2 == 0)
        {
            even_counter++;
        }
        else
        {
            odd_counter++;
        }
    }
}

int main ()
{
    std::vector <int> numbers;
    int num= 0;
    int odd_counter = 0;
    int even_counter= 0;
    odd_even(numbers, num, odd_counter, even_counter);

    std::cout << "Even numbers: "<< even_counter;
     std::cout << "Odd numbers: "<< odd_counter;


    return 0;
}