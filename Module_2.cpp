#include <iostream>

int main ( )
{
    int age;
    std::cout <<"What is your age? " << std::endl;
    std::cin >> age;

    if(age < 13) //fix (age <= 13)
    {
        std::cout <<"Child" <<std::endl;
    }
    else if(age > 13 && age < 17 ) //fix ( age > 13 && age <= 17)
        std::cout <<"Teen" << std::endl;
    else if(age > 18)   
    {
        std::cout <<"Adult" << std::endl;
    }

    
    char grade;
    bool pass;
    std::cout << "What was your grade for the last test? " << ::std::endl;
    std::cin >> grade;
    grade = toupper (grade);


    //using bool to see if the student passed. 
    if (grade == 'A' || grade=='B' || grade=='C' || grade=='D')
    {
        pass=true ;
    }
    
    else 
    {
        pass = false;
    }


    //printing message to those who passed or failed. 

    switch (pass)  // static_cast<int>(pass) converts true to 1 and false to 0.
    {
    case true:
         std::cout << "You passed" << std::endl;
        break;

    case false:
         std::cout << "You failed" <<std::endl;
    
    default: std::cout << "No grade entered." <<std::endl;
        break;
    }
        

    //exercise 2.2

    float one;
    double onep;

    one = 1.5;
    onep = 1.5;
    std::cout << one << onep << std::endl;

    //exercise 3.1
    int number;
    std::cout << "Enter a number" << std::endl;
    std::cin >> number;

    if (number % 2 == 0)
    {
        std::cout <<"That was an even number" << std::endl;
    }
    else
    {
        std::cout << "That was an odd number" << std::endl;
    }



    return 0;
}