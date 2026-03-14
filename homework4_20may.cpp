#include <iostream>
#include <vector>
#include <string>

int main ( )
{
    int ticket_number = 1000;
    int max_number = 1020;
    std::vector <char> choice_A;
    std::vector <char> choice_B;
    std::vector <char> choice_C;
    char choice;

    do
    {
        std::cout << "How can we help you." << std::endl;
        std::cout << "A General Enquiries. " << std::endl;
        std::cout << "B Loan Services. " << std::endl;
        std::cout << "C Account Opening. " << std::endl;
        std::cin >> choice;

        if(choice == 'A' || choice == 'a')
        {
            choice_A.push_back(choice);
            std::cout << "You picked choice A" << std::endl;
        }
        else if(choice == 'B' || choice == 'b')
        {
            choice_B.push_back(choice);
             std::cout << "You picked choice B" << std::endl;
        }
        else if(choice == 'C' || choice == 'c')
        {
            choice_C.push_back(choice);
             std::cout << "You picked choice C" << std::endl;
        }
        else if (choice == 'n' || choice == 'N')
        {
            break;
        }
        else
        {
            std::cout << "Invalid input." << std::endl;
            continue;
        }

        ticket_number++;

        if (ticket_number == max_number)
        {
            std::cout << "We have reached our capacity limit. Come back later." << std::endl;
        }
        
    } while (ticket_number != max_number);

    std::cout << "Total tickets issued: " << ticket_number << std::endl;
    std::cout << "Total tickets issued for choice A: " << choice_A.size() << std::endl;
    std::cout << "Total tickets issued for choice B: " << choice_B.size() << std::endl;
    std::cout << "Total tickets issued for choice C: " << choice_C.size() << std::endl;
    

    return 0;
}