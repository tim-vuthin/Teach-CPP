#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Product {
private:
    int id;
    char name[40];
    char brand[40];
    char category[40];
    float price;
    int qty;
    int discount;

public:
    void Create() {
        cout << "Enter ID       : ";
        cin >> id;

        cout << "Enter Name     : ";
        cin >> name;

        cout << "Enter Brand    : ";
        cin >> brand;

        cout << "Enter Category : ";
        cin >> category;

        cout << "Enter Price    : ";
        cin >> price;

        cout << "Enter Quantity : ";
        cin >> qty;

        cout << "Enter Discount : ";
        cin >> discount;
    }

    void GetProduct() {
        cout << left
             << setw(8)  << id
             << setw(15) << name
             << setw(15) << brand
             << setw(15) << category
             << setw(10) << fixed << setprecision(2) << price
             << setw(8)  << qty
             << setw(10) << discount
             << endl;
    }
};

int main() {

    int op;

    do {

        cout << "\n";
        cout << "==============================\n";
        cout << "1. Create Product\n";
        cout << "2. Get All Products\n";
        cout << "3. Get Product By ID\n";
        cout << "4. Update Product By ID\n";
        cout << "5. Delete Product By ID\n";
        cout << "6. Filter Price (150 -> 300)\n";
        cout << "0. Exit\n";
        cout << "==============================\n";
        cout << "Choose Option : ";
        cin >> op;

        switch (op) {

        case 1: {

            fstream create("CRDProducts.bin", ios::binary | ios::app);

            if (!create) {
                cout << "Cannot open file.\n";
                break;
            }

            Product pcreate;

            pcreate.Create();

            create.write((char*)&pcreate, sizeof(Product));

            create.close();

            cout << "\nProduct saved successfully.\n";

            break;
        }

        case 2: {

            fstream getall("CRDProducts.bin", ios::binary | ios::in);

            if (!getall) {
                cout << "No product file found.\n";
                break;
            }

            Product pgetall;

            cout << "\n";
            cout << "--------------------------------------------------------------------------\n";
            cout << left
                 << setw(8)  << "ID"
                 << setw(15) << "Name"
                 << setw(15) << "Brand"
                 << setw(15) << "Category"
                 << setw(10) << "Price"
                 << setw(8)  << "Qty"
                 << setw(10) << "Discount"
                 << endl;
            cout << "--------------------------------------------------------------------------\n";

            while (getall.read((char*)&pgetall, sizeof(Product))) {
                pgetall.GetProduct();
            }

            getall.close();

            break;
        }

        case 3:
            cout << "Get Product By ID (Coming Soon)\n";
            break;

        case 4:
            cout << "Update Product (Coming Soon)\n";
            break;

        case 5:
            cout << "Delete Product (Coming Soon)\n";
            break;

        case 6:
            cout << "Filter Product By Price (Coming Soon)\n";
            break;

        case 0:
            cout << "Program Exit.\n";
            break;

        default:
            cout << "Invalid Option.\n";
        }

    } while (op != 0);

    return 0;
}