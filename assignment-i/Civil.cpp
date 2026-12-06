/*
    Q6. Define a class named Civil with the following data members:
        ● year (int) 
        ● rollno (int) 
        ● name (string) 
        ● hod_name (string) - This should be a static data member. 
        
        ● Add public member functions to set and get the values of these data members. 
        ● Add a static member function changeHOD to change the value of hod_name. 
        ● Create an array of Civil objects and use a loop to set and get data for each Civil object. 
        ● Demonstrate the use of the static member function to change the hod_name and display the updated value. 
*/

#include <iostream>
#include <string>
using namespace std;

class Civil // class
{

public:                     // public data members
    int year;
    int rollno;
    string name;
    static string hod_name; // static data member

    // public member functions to set and get the values of these data members.
    void setDetails(int y, int rn, string n)
    {
        year = y;
        rollno = rn;
        name = n;
    }
    void getDetails()
    {
        cout << "\nName: " << name
             << "\nRoll Number: " << rollno
             << "\nYear: " << year
             << "\nHOD Name: " << hod_name;
    }

    // a static member function changeHOD to change the value of hod_name.
    static void changeHOD(string hn)
    {
        hod_name = hn;
    }
};

// Initialize static member
string Civil::hod_name="Pankaj Raj Dawadi";

int main()
{
    int c_count = 0;
    cout << "Enter number (1, 2, 3, 4...) of civils you want to register..";
    cin >> c_count;

    if (c_count > 0)
    {
        // create list of 4 Civil
        std::vector<Civil> c(c_count);

        // user prompt

        for (int i = 0; i < c_count; i++)
        {
            int year, rollno;
            string name;
            // set details for each civilians
                   cout << "\nEntering details for civil " << (i + 1) << ":" << endl;
            cout << "Enter Name:" << endl;
            cin >> name;
            cout << "Enter Year:" << endl;
            cin >> year;
            cout << "Enter Roll Number:" << endl;
            cin >> rollno;
            c[i].setDetails(year, rollno,name);
        }
        
        
        
        // display initial details 
         cout << "\n--- Initial Details with Current HOD ---";
        for (int i = 0; i < c_count; i++)
        {
            c[i].getDetails();
            cout << "\n";
        }

        //Change the HOD and it will be in affect for all the civilians
        string new_hod;
        cout << "\nEnter new HOD Name to update for all students: ";
        cin >> new_hod;
        
        Civil::changeHOD(new_hod); // update the static member by invoking static function 
        
        // Display updated details
        cout << "\n--- Updated Details After Newly Appointed HOD ---";
        for (int i = 0; i < c_count; i++)
        {
            c[i].getDetails();
            cout << "\n";
        }
        
        
    }

    return 0;
}