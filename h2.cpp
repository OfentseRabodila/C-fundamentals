#include <iostream>
#include <vector>

int main ()
{
    int qty;
    std::cout << "How many mall entrances are there? ";
    std::cin >> qty;

    std::vector <std::string> entrance_name;
    std::string name_holder;
    int *entries = new int [qty];
    int *exits = new int [qty];

    //input loop.
    for (int i = 0; i < qty; i++)
    {
        std::cout << "Enter entrance " << i + 1 << " name: ";
        std::cin >> name_holder;
        entrance_name.push_back(name_holder);
    }

    int *ratio = new int [qty];
    int net = 0; 
    //processing loop.
     for (int i = 0; i < qty; i++)
    {
        std::cout << "How many people entered " << entrance_name[i] << " ";
        std::cin >> entries[i];

        try
        {
            if(entries[i] < 0)
            {
                throw std::runtime_error ("invalid input");
            }
            else if(entries[i] > 1000)
            {
                std::cout << "Mall capacity exceeded! " << std::endl;
                continue;
            }
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }
        

        while (true)
        {
            std::cout << "How many people exited " << entrance_name[i] << " ";
            std::cin >> exits[i];

            try
            {
                if(exits[i] < 0 || exits[i] > entries[i])
                {
                    throw std::runtime_error ("invalid input");
                }
                else
                {
                    break;
                }
            }
            catch(const std::exception& e)
            {
                std::cerr << e.what() << '\n';
            }
        }

        ratio[i] = entries[i] - exits[i];
        net += entries[i] + exits[i];
        
    }

    //output loop.
    std::cout << "Net traffic is " << net << std::endl;

    for (int i = 0; i < qty; i++)
    {
       if(ratio[i] <= 0)
       {
        std::cout << "There is no traffic at " << entrance_name[i];
       }

       if(net < 1000)
       {
        std::cout << "Mall capacity exceeded!";
       }
    }
    


   
    //cleanup.
    delete[] entries;
    delete [] ratio;
    delete [] exits;
    return 0;
}