#include <iostream>
#include <string>
#include <cctype>
using namespace std;

struct InventoryItem
{
    string itemCode;
    string itemName;
    double cost;
    double sellingPrice;
};

InventoryItem insertItem()
{
    static int code = 31203;

    InventoryItem item;

    cout << "Enter item name: ";
    cin >> item.itemName;

    cout << "Enter item cost: ";
    cin >> item.cost;

    string letters = item.itemName.substr(0, 3);

    for (int i = 0; i < letters.length(); i++)
    {
        letters[i] = toupper(letters[i]);
    }

    item.itemCode = letters + "_" + to_string(code++);

    item.sellingPrice = item.cost * 1.4;

    return item;
}

void displayStock(const InventoryItem* items)
{
    cout << "\nCode\tName\tCost\tSelling Price\n";

    for (int i = 0; i < 10; i++)
    {
        cout << items[i].itemCode << "\t"
             << items[i].itemName << "\t"
             << items[i].cost << "\t"
             << items[i].sellingPrice << endl;
    }
}

int main()
{
    InventoryItem items[10];

    for (int i = 0; i < 10; i++)
    {
        cout << "\nItem " << i + 1 << endl;
        items[i] = insertItem();
    }

    displayStock(items);

    return 0;
}
