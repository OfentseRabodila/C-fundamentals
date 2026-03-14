#include <iostream>

int main ( )
{
    //Day 1
    //A compiler translates high-level programming language into machine code and vice versa. 
    std::cout << "Compiled and running!" <<std::endl;

    //Day 2
    //Assign each data type a variable and assign it via user input. 
    int age;
    char grade[3];
    std::string name;
    bool pass;

    //Assigning variables.
    std::cout << "What is your name? " << std::endl;
    std::cin >> name;
    std::cout << "What is your age? " << std::endl;
    std::cin >> age;
    std::cout << "What grade did you get for your first test? " << std::endl;
    std::cin >> grade[2];
    std::cout << "What grade did you get for your second test? " <<std::endl;
    std::cin >> grade[1];
    std::cout << "What grade did you get for your last test? " << std::endl;
    std::cin >> grade[0];
    std::cout << std::endl;
     std::cout << std::endl;
      std::cout << std::endl;
       std::cout << std::endl;

    //Outputting name. We will use if to determine if they are child, teen or adult. We will use the grade to determine if they passed or not. 
    std::cout <<"Hi, " << name << "." << std::endl;

    if (age > 18)
    {
        std::cout << "As an adult, you are rquired to do research on your modules to better position yourself for a pass." << std::endl;
    }
    else if (age <= 18 && age > 13)
    {
        std::cout << "As a teenager, you are required to attend extra classes if ordered to do so. " << std::endl;
    }
    else
    {
        std::cout << "As a minor, give your parents all letters they are supposed to recieve. " << std::endl;
    }
     std::cout << std::endl;
 
    //Checking if grade is valid.
    //Unfortunately, I have to put it in a loop, then do the check. 



    //This loops through all grades in the input.
   for (int i = 0; i < 3; i++)
   {

    //This checks whether The grade input is valid.
    if (grade[i] != 'A' && grade[i] != 'B' && grade[i] != 'C' && grade[i] != 'D' && grade[i] != 'F') // I used || or instead of && and
    {
        std::cout << i+1 << "Invalid grade entered!" << std::endl;

    }
    else if( grade[i] == 'A' || grade[i] == 'B')
    {
        std::cout << "Grade: " << i+1 << " Astounding achievemt!" << std::endl;
    }
    else if( grade[i] == 'C' || grade[i] == 'D')
    {
        std::cout << "Grade: " << i+1 << " You are doing better than you think!" << std::endl;
    }
    else
    {
        std::cout << "Grade: " << i+1 << " Ask for help when you need it" << std::endl;
    }
    }   


    //This generates an output based on test results. 
    //I tried using grade[i], but it did not seem feasable for printing results for specific tests.

    /*else if (grade[i] == 'A' || grade[i] == '0')
    {
        std::cout << grade[0] << " - Thats an Astounding achievement! " << std::endl;
    }
    else if (grade[i] == 'C' || grade[i] == 'D')
    {
        std::cout << grade[i] << " - You are doing better than you think! " << std::endl;
    }
    else 
    {
        std::cout << grade[i] << " - Ask for help when you need it. " << std::endl;
    }*/

    //This is for the first test. I will do it like this for all three. even though it is time consuming. 
    
    
    /*This does not work either!!
    if (grade[0] == 'A' || grade[0] == 'B')
    {
        std::cout << grade[0] << " - Thats an Astounding achievement! " << std::endl;
    }
    else if (grade[0] == 'C' || grade[0] == 'D')
    {
        std::cout << grade[0] << " - You are doing better than you think! " << std::endl;
    }
    else 
    {
        std::cout << grade[0] << " - Ask for help when you need it. " << std::endl;
    }
   }

   //This is for the second test.
    if (grade[1] == 'A' || grade[1] == 'B')
    {
        std::cout << grade[1] << " - Thats an Astounding achievement! " << std::endl;
    }
    else if (grade[1] == 'C' || grade[1] == 'D')
    {
        std::cout << grade[1] << " - You are doing better than you think! " << std::endl;
    }
    else 
    {
        std::cout << grade[1] << " - Ask for help when you need it. " << std::endl;
    }

    //This for the third test.
    if (grade[2] == 'A' || grade[2] == 'B')
    {
        std::cout << grade[2] << " - Thats an Astounding achievement! " << std::endl;
    }
    else if (grade[2] == 'C' || grade[2] == 'D')
    {
        std::cout << grade[2] << " - You are doing better than you think! " << std::endl;
    }
    else 
    {
        std::cout << grade[2] << " - Ask for help when you need it. " << std::endl;
    }*/
   

    return 0;

}



/*I have a problem. I Declared Grade as a character array.
  It has 5 values in it. I need it to run until the third value. 
  It runs to third, but behaves unexpectadly when getting to 4 and 5. 

  I got a fix for it. 
*/
