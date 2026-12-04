#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ================= PRODUCT CLASS =================

class Product
{
private:
    int id;
    string product_name;
    double price;

public:

    // Parameterized constructor
    Product(int id, string product_name, double price)
    {
        this->id = id;
        this->product_name = product_name;
        this->price = price;
    }

    // Getter for product ID
    int getId()
    {
        return id;
    }

    // Display product details
    void displayProduct()
    {
        cout << "Product ID   : " << id << endl;
        cout << "Product Name : " << product_name << endl;
        cout << "Price        : " << price << endl;
    }
};


// ================= PERSON CLASS =================

class Person
{
protected:
    string name;

public:

    Person()
    {
        name = "";
    }

    Person(string name)
    {
        this->name = name;
    }

    string getName()
    {
        return name;
    }
};


// ================= CUSTOMER CLASS =================

// Customer IS-A Person
class Customer : public Person
{
private:
    long long mobile;

    // Customer HAS-A collection of Products
    vector<Product> purchasedProducts;

public:

    Customer(string name, long long mobile)
        : Person(name)
    {
        this->mobile = mobile;
    }

    long long getMobile()
    {
        return mobile;
    }

    // Add purchased product
    void purchaseProduct(Product p)
    {
        purchasedProducts.push_back(p);
    }

    // Display customer details
    void displayCustomer()
    {
        cout << "\nCustomer Name : " << name << endl;
        cout << "Mobile Number : " << mobile << endl;
    }

    // Display purchased products
    void displayPurchasedProducts()
    {
        cout << "\nProducts purchased by " << name << ":\n";

        if (purchasedProducts.empty())
        {
            cout << "No products purchased.\n";
            return;
        }

        for (int i = 0; i < purchasedProducts.size(); i++)
        {
            cout << "\nProduct " << i + 1 << endl;
            purchasedProducts[i].displayProduct();
        }
    }
};


// ================= MAIN =================

int main()
{
    vector<Product> products;
    vector<Customer> customers;

    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "       SPECTACULAR MART\n";
        cout << "====================================\n";

        cout << "1. Display all products\n";
        cout << "2. New Customer\n";
        cout << "3. New Product\n";
        cout << "4. Customer Purchase Product\n";
        cout << "5. Display Products of Customer\n";
        cout << "6. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        // ---------------------------------
        // 1. Display all products
        // ---------------------------------

        case 1:
        {
            if (products.empty())
            {
                cout << "\nNo products available.\n";
            }
            else
            {
                cout << "\n===== ALL PRODUCTS =====\n";

                for (int i = 0; i < products.size(); i++)
                {
                    cout << "\nProduct " << i + 1 << endl;
                    products[i].displayProduct();
                }
            }

            break;
        }


        // ---------------------------------
        // 2. New Customer
        // ---------------------------------

        case 2:
        {
            string name;
            long long mobile;

            cin.ignore();

            cout << "\nEnter customer name: ";
            getline(cin, name);

            cout << "Enter mobile number: ";
            cin >> mobile;

            Customer c(name, mobile);

            customers.push_back(c);

            cout << "\nCustomer created successfully!\n";

            break;
        }


        // ---------------------------------
        // 3. New Product
        // ---------------------------------

        case 3:
        {
            int id;
            string productName;
            double price;

            cout << "\nEnter product ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter product name: ";
            getline(cin, productName);

            cout << "Enter price: ";
            cin >> price;

            Product p(id, productName, price);

            products.push_back(p);

            cout << "\nProduct added successfully!\n";

            break;
        }


        // ---------------------------------
        // 4. Customer Purchase Product
        // ---------------------------------

        case 4:
        {
            long long mobile;
            int productId;

            cout << "\nEnter customer mobile number: ";
            cin >> mobile;

            // Find customer
            int customerIndex = -1;

            for (int i = 0; i < customers.size(); i++)
            {
                if (customers[i].getMobile() == mobile)
                {
                    customerIndex = i;
                    break;
                }
            }

            if (customerIndex == -1)
            {
                cout << "Customer not found!\n";
                break;
            }

            cout << "Enter product ID to purchase: ";
            cin >> productId;

            // Find product
            int productIndex = -1;

            for (int i = 0; i < products.size(); i++)
            {
                if (products[i].getId() == productId)
                {
                    productIndex = i;
                    break;
                }
            }

            if (productIndex == -1)
            {
                cout << "Product not found!\n";
                break;
            }

            // Add product to customer's purchase list
            customers[customerIndex].purchaseProduct(
                products[productIndex]
            );

            cout << "\nProduct purchased successfully!\n";

            break;
        }


        // ---------------------------------
        // 5. Display products of customer
        // ---------------------------------

        case 5:
        {
            long long mobile;

            cout << "\nEnter customer mobile number: ";
            cin >> mobile;

            bool found = false;

            for (int i = 0; i < customers.size(); i++)
            {
                if (customers[i].getMobile() == mobile)
                {
                    customers[i].displayCustomer();
                    customers[i].displayPurchasedProducts();

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "Customer not found!\n";
            }

            break;
        }


        // ---------------------------------
        // 6. Exit
        // ---------------------------------

        case 6:
            cout << "\nThank you for using Spectacular Mart!\n";
            break;


        default:
            cout << "\nInvalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}