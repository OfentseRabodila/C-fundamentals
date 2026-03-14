#include <iostream>

int main ( )
{
    int scores[3][4];

    //input.
    for (int i = 0; i < 3; i++)
    {
        std::cout << "Enter marks for student " << i + 1 << std::endl;
        for (int j = 0; j < 4; j++)
        {
            std::cin >> scores[i][j];
        }
    }

    //processing.
    
    for (int i = 0; i < 3; i++)
    {
        int total = 0;
        for ( int j = 0; j < 4; j++)
        {
            total = total + scores[i][j];
        }
        float average = total / 4.0;
         std::cout << "Average for student " << i + 1 << std::endl;
         std::cout << average << std::endl;
    }

    
    

    return 0;
}