#include <iostream>
#include <vector>

int main()
{
    int qty;

    while (true)
    {
        std::cout << "How many gates are there? ";
        std::cin >> qty;

        try
        {
            if(qty < 1|| qty > 5)
            {
                throw std::runtime_error ("Max gates = 5");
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

    std::cout << std::endl;

    std::vector <std::string> gate_name;
    std::string name_holder;
    std::vector <int> people_count (qty, 0);
    std::vector <int> hours;
    int hour_holder;

    for(int i = 0; i < qty; i++)
    {
        std::cout << "Enter gate " << i + 1 << " name: ";
        std::cin >> name_holder;
        gate_name.push_back(name_holder);

        std::cout << "How long was " << gate_name[i] << " open for? ";
        std::cin >> hour_holder;

        hour_holder*= 12;
        hours.push_back(hour_holder);
        people_count[i] += hours[i];
    }

    std::string update;
    std::string gate_holder;
    std::vector <int> people_entered;
    int total_entered = 0;
    int holder;
    std::string answer;

    std::cout << std::endl;
    std::cout << "Which gate would you like to update? ";
    std::cin >> update;
    int total_people = 0;
    for (int i = 0; i < gate_name.size(); i++)
    {
        if(update == gate_name[i])
        {
            gate_holder = gate_name[i];
            do
            {
                std::cout << "How many people entered " << gate_holder << ": ";
                std::cin >> holder;
                people_entered.push_back(holder);
                total_entered+= people_entered[i];
                try
                {
                    if(people_entered[i] < 0)
                    {
                        throw std::runtime_error ("Invalid input.");
                    }
                }
                catch(const std::exception& e)
                {
                    std::cerr << e.what() << '\n';
                }
                
                std::cout << "Are you done? ";
                std::cin >> answer;
            } while (answer != "yes");
            
            total_people+= people_count[i];
        }
    }

    std::cout << total_people << " as a total entered the premises according to monitoring system.\n";
    std::cout << total_entered << " entered the updated gate according to user input. \n";
    for (int i = 0; i < gate_name.size(); i++)
    {
        std::cout << people_count[i] << " entered " << gate_name[i] << " according to the smart monitoring system." << "\n";
    }

    return 0;
}