#include <iostream>
using namespace std;

struct FeetInches
{
    int feet;
    int inches;
};

struct RoomDimension
{
    FeetInches length;
    FeetInches width;
};

int computeTheCarpetingCost(const RoomDimension& room)
{
    double length = room.length.feet + room.length.inches / 12.0;
    double width = room.width.feet + room.width.inches / 12.0;

    double area = length * width;

    return area * 18 + 0.5;
}

int main()
{
    int n;

    cout << "Enter number of rooms: ";
    cin >> n;

    RoomDimension* rooms = new RoomDimension[n];

    for (int i = 0; i < n; i++)
    {
        cout << "\nRoom " << i + 1 << endl;

        cout << "Enter length in feet: ";
        cin >> rooms[i].length.feet;

        cout << "Enter length in inches: ";
        cin >> rooms[i].length.inches;

        cout << "Enter width in feet: ";
        cin >> rooms[i].width.feet;

        cout << "Enter width in inches: ";
        cin >> rooms[i].width.inches;
    }

    int totalCost = 0;

    for (int i = 0; i < n; i++)
    {
        totalCost += computeTheCarpetingCost(rooms[i]);
    }

    int choice;

    do
    {
        cout << "\n1. Display cost of each room";
        cout << "\n2. Display total cost";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            for (int i = 0; i < n; i++)
            {
                cout << "Room " << i + 1 << " Cost = "
                     << computeTheCarpetingCost(rooms[i]) << endl;
            }
        }
        else if (choice == 2)
        {
            cout << "Total carpeting cost = " << totalCost << endl;
        }
        else if (choice == 3)
        {
            cout << "Goodbye!" << endl;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 3);

    delete[] rooms;

    return 0;
}
