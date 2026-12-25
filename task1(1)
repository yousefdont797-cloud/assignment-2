#include <iostream>
#include <string>
using namespace std;

struct InventoryItem
{
    int itemCode;
    string itemName;
    double cost;
    double sellingPrice;
};

InventoryItem insertItem()
{
    static int code = 31203;

    InventoryItem item;

    item.itemCode = code++;

    cout << "Enter item name: ";
    cin >> item.itemName;

    cout << "Enter item cost: ";
    cin >> item.cost;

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
