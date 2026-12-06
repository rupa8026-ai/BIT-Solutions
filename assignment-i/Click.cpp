/*
    Q5. Implement static member and static function in a class which calculate and display the total number of objects created.
        ● Write a well driven program.

        Basically, demonstrate how many objects gets created when we invoke the static members and functions of a class.
        the concept is, when accessing any static members or function, no object creation is reaquired, for the data is stored in heap memory,
        however as soon as we instantiate the object of the class, then the object gets created
*/

#include <iostream>
using namespace std;

class Click
{
private:
    // Declaring the static member
    static int clickCount;

public:
    // Constructor: whenever click's instance is created, we increase the click count
    Click()
    {
        clickCount++;
    }

    // Static function: can be called without creating an object
    static void displayCount()
    {
        cout << "Total Click objects created: " << clickCount << endl;
    }
};

// Define and initialize the static member outside the class ** IMPORTANT **
int Click::clickCount = 0;

int main()
{
    cout << "--- Displaying the object creation count ---" << endl;

    Click::displayCount(); // Accessing static function,initial value,  click count=  0

    Click c1, c2;          // 2 objects created
    Click::displayCount(); // click count= 2

    {
        Click c3;              // 1 object created
        Click::displayCount(); // total click objects= 3
    }

    return 0;
}