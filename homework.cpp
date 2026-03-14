#include <iostream>

int main ( )
{
    std::cout << "Exercise 1" << std::endl;
    //exercise 1. 
    char letters[3]= {'a', 'b', 'c'};

    std::cout << letters << std::endl;

    //corrections

    std::cout << letters[0] << letters[1] << letters[2] <<std::endl;

    //exercise 2
    std::cout << std::endl;
    std::cout << "Exercise 2" << std::endl;
    int hour = 15;
    int minutes = 60;

    if ( hour <= 23 && minutes <= 59)
    {
        std::cout << "Valid 24 hour time." << std::endl;
    }
    else
    {
        std::cout << "Invalid 24 hour time." << std::endl;
    }
    std::cout << std::endl;
    //exercise 3
    std::cout << "Exercise 3" << std::endl;
    int a = 15;
    int b = 9;
    int x = 13;
    bool middle;

    if ( x < a && x > b)
    {
        middle = true;
        std::cout << middle << std::endl;
    }
    else
    {
        middle = false;
        std::cout << middle << std::endl;
    }
    std::cout << std::endl;
    // exercise 4
    std::cout << "Exercise 4" << std::endl;
    int c = 15;
    int d = 9;

    if( c %2 == 0 && d %2 == 0)
    {
        std::cout << " 1 " << std::endl;
    }
    else if ( c %2 != 0 && d %2 != 0)
    {
        std::cout << "-1 " << std::endl;
    }
    else
    {
        std::cout << "0" << std::endl;
    }

    std::cout << std::endl;
    //exercise 5 ***********************************************************************************************
    std::cout << "Exercise 5" << std::endl;
    
    int n = 151;

    if (n < 9 )
    {
        std::cout << "1 " << std::endl;
    }
    else if (n < 99)
    {
        std::cout << "2 " << std::endl;
    }
    else
    {
        std::cout << "3" << std::endl;
    }

    std::cout << std::endl;
    //exercise 6
    std::cout << "exercise 6" << std::endl;

    int e = 15;
    int f = 9;
    int g = 30;

    if ( e < f && e < g)
    {
        std::cout << e << " - E - is the smallest value." << std::endl;
    }
    else
    {
        std::cout << e << "- E - is the middle value. "  << std::endl;
    }
    if (f < e && f < g )
    {
        std::cout << f << "- F - is the smallest value. "  << std::endl;
    }
    else
    {
        std::cout << f << " - F is the middle value"  << std::endl;
    }

    //exercise 7
    std::cout << std::endl;
    std::cout << "exercise 7" << std::endl;
    int h = 2;

    if ( h %2 == 0 && h %3 ==0 && h %5 == 0 )
    {
        std::cout << "1" << std::endl;
    }
    else if ( h %2 == 0 && h %3 ==0 && h %5 != 0)
    {
        std::cout << "2" << std::endl;
    }
    else if ( h %2 == 0 && h %3 !=0 && h %5 != 0)
    {
        std::cout << "3" << std::endl;
    }

    //exercise 8
    std::cout << std::endl;
    std::cout << "exercise 8" << std::endl;

    int i = 1;
    int j = 3;

    if (i > j)
    {
        std::cout << "1" << std::endl;
    }
    else if (i == j)
    {
        std::cout << "0" << std::endl;
    }
    else
    {
        std::cout << "-1" << std::endl;
    }

    //exercise 9*************************************************************************************************** 
    std::cout << std::endl;
    std::cout << "exercise 9" << std::endl;

    //exercise 10**************************************************************************************************
    std::cout << std::endl;
    std::cout << "exercise 10" << std::endl;

    //exersise 11
    std::cout << std::endl;
    std::cout << "exercise 11" << std::endl;

    int k = 15;
    int l = 15;
    int m = 9; 

    if ( k == l || m == l || k == m)
    {
        std::cout << "1" << std::endl;
    }


    //exercise 12.
    std::cout << std::endl;
    std::cout << "exercise 12" << std::endl;
    int day[6];
    day[0] = 1;
    day[1] = 2;
    day[2] = 3;
    day[3] = 4;
    day[4] = 5;
    day[5] = 6;
    day[6] = 7;

    if (day[6] == day[1] || day[6] == day[2])
    {
        std::cout << "1" << std::endl;
    }
    else
    {
        std::cout << "0" << std::endl;
    }

    //exercise 13
    std::cout << std::endl;
    std::cout << "exercise 13" << std::endl;
    int p = 30;
    int o = 25;

    if (p %10 == o %10)
    {
        std::cout << "1" << std::endl;
    }
    else 
    {
        std::cout << "0" << std::endl;
    }

    //exercise 14
    std::cout << std::endl;
    std::cout << "exercise 14" << std::endl;

    int q = 9;
    int r = 9;
    int s = 9;

    if (q == r && r==s && s==q)
    {
        std::cout << "1" << std::endl;
    }
    else if ( q==r || s==q || r==s)
    {
        std::cout << "2" << std::endl;
    }
    else
    {
        std::cout << "3" << std::endl;
    }

    //exercise 15
    std::cout << std::endl;
    std::cout << "exercise 15" << std::endl;

    int t = 5;

    if (t %7== 0 && t %9 == 0 )
    {
        std::cout << "4" << std::endl;
    }
    else if(t %7== 0 && t %9 != 0 )
    {
        std::cout << "7" << std::endl;
    }
     else if(t %7!= 0 && t %9 == 0 )
    {
        std::cout << "9" << std::endl;
    }
    else
    {
        std::cout << "0" << std::endl;
    }
    


    return 0;
}