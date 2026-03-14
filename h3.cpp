#include <iostream>
#include <vector>

class Product
{
    private:

    std::string name;
    int shipments;
    int *ship_quant;
    int total;

    public:

    Product(std::string n, int sh, int *sh_quant, int t)
    {
        name = n;
        shipments = sh;
        total = t;

        ship_quant = new int [shipments];
        for (int i = 0; i < shipments; i++)
        {
            ship_quant[i] = sh_quant[i];
        }
    }

    void display()
    {
        std::cout << "The name of the product being tracked is " << name << std::endl;
        std::cout << "The amount of shipments of "<< name << " made is " << shipments << std::endl;
        
        for (int i = 0; i < shipments; i++)
        {
            std::cout << "The quantity of shipments made are: " << ship_quant[i] << std::endl;
        }

        std::cout << "The total shipemts made for " << name << " is " << total;
    }

    ~Product()
    {
        delete [] ship_quant;
    }

};

int main ()
{
    std::vector <Product> inventory;

    int qty;
    std::cout << "How many products would you like to track? ";
    std::cin >> qty;
    std::cin.ignore();

    for (int i = 0; i < qty; i++)
    {
        std::string n;
        int sh;
        int t;

        std::cout << "What is the name of the product being tracked? ";
        std::getline (std::cin, n);

        std::cout <<" How many shipments of " << n << " were made? ";
        std::cin >> sh;
        std::cin.ignore();

        int *sh_quant = new int [sh];
        for (int j = 0; j < sh; j++)
        {
            std::cout << "Enter the quantity for shipment " << j + 1 << " : ";
            std::cin >> sh_quant[j];
            t+= sh_quant[j];
            std::cin.ignore();
        }

        inventory.emplace_back(n, sh, sh_quant, t);
        delete [] sh_quant;
    }

    for (int i = 0; i < inventory.size(); i++) 
    {
        inventory[i].display();
    }

    return 0;
}


 Regardless of any bugs in the code, if i can write this, would you say i am halfway to understanding and implementing OOP?