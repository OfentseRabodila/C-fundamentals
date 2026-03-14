#include <iostream>
#include <vector>

class Client {
private:
    int qty;
    std::string name;
    int vendors;
    std::string* vendor;
    float* prices;

public:
    // Constructor with vendor info
    Client(int q, std::string n, int v, std::string* v_names, float* p) {
        qty = q;
        name = n;
        vendors = v;

        vendor = new std::string[vendors];
        prices = new float[vendors];

        for (int i = 0; i < vendors; ++i) {
            vendor[i] = v_names[i];
            prices[i] = p[i];
        }
    }

    // Optional: print function to test
    void display() const {
        std::cout << "\nClient: " << name << "\nVendors:\n";
        for (int i = 0; i < vendors; ++i) {
            std::cout << "- " << vendor[i] << ": R" << prices[i] << "\n";
        }
    }

    // Destructor to free memory
    ~Client() {
        delete[] vendor;
        delete[] prices;
    }
};
