#include <iostream>
#include <string>

int main ( )
{
    //Declare variables. Don't forget that variables in this case will be assigned by input.
    int age;
    std::string is_VIP, is_banned, has_ID;
    std::cout << "What age are you? " << std::endl;
    std::cin >> age;
    std::cout << "Are you VIP? " << std::endl;
    std::cin >> is_VIP;
    std::cout << "Do you have an I.D? " <<std::endl;
    std::cin >> has_ID;
    std::cout << "Are you banned? " << std::endl;
    std::cin >> is_banned;

    //Logical operators to determine whether the user is allowed to enter or not. If not, why?
    //Is age compliant, has I.D, not banned.
    if(( age > 18 && has_ID== "yes") && is_banned== "no")
    {
        std::cout << "You are granted entrance." << std::endl;
    }
    //is age compliant, and is VIP.
    else if( age > 18 && is_VIP== "yes")
    {
        std::cout <<"Good evening sir, you may enter." << std::endl;
    }
    //Is age compliant,they do not have I.D, they are banned.
    else if(( age > 18 && has_ID== "no") || is_banned== "yes")
    {
        std::cout <<"You may not enter!" << std::endl;
    }
    //is age compliant, has I.D but is banned. 
    else if((age > 18 && has_ID== "yes") && is_banned== "yes")
    {
        std::cout << "You are banned!" << std::endl;
    }
    //They automatically cannot enter if they are underage.
    else
    {
        std::cout << "Go to the arcade kid!" << std::endl;
    }



    return 0;
}