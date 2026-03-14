#include <iostream>
#include <vector>

int main ()
{
    int qty;
    std::cout << "How many zones are there? ";
    std::cin >> qty;

    std::string *zone_name = new std::string [qty];
    std::vector <int> people_count (qty, 0);
    int *time = new int [qty];

    for (int i = 0; i < qty; i++)
    {
        std::cout << "Enter zone name " << i + 1 << ": " ;
        std::cin >> zone_name[i]; 

        std::cout << "Hpw long was " << zone_name[i] << " open for? ";
        std::cin >> time[i];

        time[i] *= 12;
        people_count[i] = time[i];
    }

    int choice;
    std::vector <std::string> update;
    std::string update_holder;
    int updated_count;
    int busiest;
    int max_index;
    int total = 0;
   
    std::cout << std::endl;
    std::cout << "What would you like to do?" << std::endl;
    std:: cout << " 1. Update zone count? " << std::endl;
    std::cout << " 2. Correct a count? " << std::endl;
    std::cout << " 3. Show busiest zone. " << std::endl;
    std::cout << " 4. Show all zone count? " << std::endl;
    std::cin >> choice;

    switch (choice)
    {
    case 1:
        std::cout << "Which zone would you like to update? ";
        std::cin >> update_holder;
        update.push_back(update_holder);
        //validation.
        try
        {
            for (int i = 0; i < qty; i++)
            {
                if(update[i] != zone_name[i])
                {
                    throw std::runtime_error ("Invalid zone name");
                }
                else
                {
                    std::cout << "What is the updated count for " << zone_name[i] << "? ";
                    std::cin >> updated_count;
                    people_count[i] += updated_count;
                }
            }
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }
    break;
    
    case 2:
        std::cout << "Which zone count would you like to correct? ";
        std::cin >> update_holder;
        update.push_back(update_holder);

            try
            {
                for (int i = 0; i < qty; i++)
                {
                    if(update[i] != zone_name[i])
                    {
                        throw std::runtime_error ("Invalid zone name");
                    }
                    else
                    {
                        std::cout << "What is the updated count for " << zone_name[i] << "? ";
                        std::cin >> updated_count;
                        people_count[i] = updated_count;
                    }
                }
            }
            catch(const std::exception& e)
            {
                std::cerr << e.what() << '\n';
            }
    break;

    case 3:
            busiest = people_count[0];
            for (int i = 0; i < people_count.size(); i++)
            {
                if (people_count[i] > busiest)
                {
                    busiest = people_count[i];
                    //max_index = zone_name[i];
                }
            }

            std::cout << "The busiest zone is " << zone_name[max_index] << " with " << busiest << " people. ";
    break;

    case 4:
    for (int i = 0; i < people_count.size(); i++)
    {
        total += people_count[i];
    }

    std::cout << "The total of all people is " << total << std::endl;
    break;
        
    default: std::cout << "Menu could not load" << std::endl;
        break;
    }

    return 0;
}