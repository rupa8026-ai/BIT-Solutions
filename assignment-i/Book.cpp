/*
    Q2. Define a class named Book with the following private data members:
        ● title (string)
        ● author (string)
        ● price (float)

        Add public member functions to set and get the values of these data members. Write a main function to:
        ● Create two Book objects.
        ● Set the values of their data members using the setter functions.
        ● Print the values using the getter functions.

*/

#include <iostream>
#include <string>
using namespace std;

class Book // class
{
private: // private access modifier
    string title;
    string author;
    float price;

public: // public access modifier
    // Individual Getter/ Accessor Methods/ Functions to get Values
    string getTitle() // returns title
    {
        return title;
    }
    string getAuthor() // returns authors
    {
        return author;
    }

    float getPrice() // returns price
    {
        return price;
    }

    // Individual Setter/Mutators Methods/ Functions to set Values
    void setTitle(string t)
    {
        title = t; // sets the title variables value to t
    }
    void setAuthor(string a)
    {
        author = a;
    }
    void setPrice(float p)
    {
        price = p;
    }
};

int main()
{

    // Create two Book objects.
    Book b1, b2;

    // Set the values of their data members using the setter functions.
    // setting book details for b1
    b1.setTitle("Beyond Good & Evil");
    b1.setAuthor("Friedrich Neitzche");
    b1.setPrice(254.31);

    // setting book details for b2
    b2.setTitle("The Miracle of Self Discipline");
    b2.setAuthor("Brian Tracy");
    b2.setPrice(9.99);
    
    // Set the values of their data members using the setter functions.
    // Print Book Details using getter functions
    cout << "Details for Book 1";
    cout << "\nTitle: " << b1.getTitle();
    cout << "\nAuthor: " << b1.getAuthor();
    cout << "\nPrice: " << b1.getPrice();
    cout <<  "\n" << endl;
    
    
    // Print Book Details using getter functions
    cout << "Details for Book 2";
    cout << "\nTitle: " << b2.getTitle();
    cout << "\nAuthor: " << b2.getAuthor();
    cout << "\nPrice: " << b2.getPrice();
    cout <<endl;

    return 0;
}