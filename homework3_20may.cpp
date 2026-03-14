#include <iostream>

int main ( )
{
    std::string password;

    std::cout << "Set a password." << std::endl;
    std::cin >> password;

    std::string password_attempt;
    int attempts = 0;
    while (password_attempt != password)
    {
        std::cout << "Enter password." << std::endl;
        std::cin >> password_attempt;
        attempts++;

        if (attempts == 3)
        {
            std::cout << "Account locked. Too many failed attempts." << std::endl;
            break;
        }
        else if (password_attempt == password)
        {
            std::cout << "Access granted!" << std::endl;

            char choice;
            std::cout << "Do you want to reset your password? Y or N" << std::endl;
            std::cin >> choice;

            if (choice == 'Y' or choice == 'y')
            {
                std::cout << "Enter new password with atleast 6 characters." << std::endl;
                std::cin >> password;

                std::string test;
                std::cout << "Re-enter new password." << std::endl;
                std::cin >> test;
                if(test == password)
                {
                    std::cout << "Password successfully resetted." << std::endl;
                    break;
                }
                else 
                {
                    std::cout << "incorrect password" << std::endl;
                    break;
                }
            }
            else if (choice == 'N' || choice == 'n')
            {
                break;
            }
        }
    }

    return 0;
}