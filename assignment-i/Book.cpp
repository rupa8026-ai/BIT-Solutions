/*
    Q2. Define a class named Book with the following private data members:
        ● title (string)
        ● author (string)
        ● price (float)

        Add public member functions to set and get the values of these data members. Write a main function to:
        ● Create two Book objects.
        ● Set the values of their data members using the setter functions.
        ● Print the values using the getter functions.

    Q3. Create an array of Book objects (3 objects).
        Use a loop to set and get data for each Book object in the array.
        Write a main function to demonstrate this.

    Q4. Modify the Book class to include a private member function discountPrice that returns the price after applying a discount.
        Add a public member function getDiscountedPrice that takes a discount percentage and uses the private discountPrice function.
        Demonstrate the use of these functions in the main function.
*/

#include <iostream>
#include <string>
using namespace std;

class Book // class
{
private:           // private access modifier
    string title;  // title property
    string author; // author property
    float price;   // price property

    float discountPrice(float discountPercentage) // private helper function to calculate discounted final price
    {
        // e.g., if price is 100 and discount is 20%: 100 - (100 * 0.20) = 80
        return price - (price * (discountPercentage / 100.0f));
    }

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

    float getDiscountedPrice(float discountPercent) // public helper function to get the discounted final price
    {
        return discountPrice(discountPercent); // accessing private helper function
    }
};

void Question1_DisplayDetails()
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
    cout << "\n"
         << endl;

    // Print Book Details using getter functions
    cout << "Details for Book 2";
    cout << "\nTitle: " << b2.getTitle();
    cout << "\nAuthor: " << b2.getAuthor();
    cout << "\nPrice: " << b2.getPrice();
    cout << endl;
}

void Question2_DisplayListDetails()
{
    // An array of 3 Book objects
    Book books[3];

    // Using Loop to Set EACH Book Details
    for (int i = 0; i < 3; i++)
    {
        cout << "\nEnter details for Book " << (i + 1) << ":" << endl;

        string t, a;
        float p;

        cout << "Title: ";
        getline(cin, t); // Reads full title with spaces

        cout << "Author: ";
        getline(cin, a); // Reads full author name

        cout << "Price: ";
        cin >> p;
        cin.ignore(); // CRITICAL: Clears the leftover newline from 'cin >>'
                      // so the next getline() doesn't skip!

        // Use setters to set the book's property values
        books[i].setTitle(t);
        books[i].setAuthor(a);
        books[i].setPrice(p);
    }

    // Using Loop to GET and DISPLAY EACH Book Details
    cout << "\n\n--- Displaying Details for All Books ---" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << "\nBook " << (i + 1) << " Details:" << endl;
        cout << "Title:  " << books[i].getTitle() << endl;
        cout << "Author: " << books[i].getAuthor() << endl;
        cout << "Price:  $" << books[i].getPrice() << endl;
    }
}

void Question3_DisplayDiscountedDetails()
{
    // An array of 3 Book objects
    Book books[3];

    // Using Loop to Set EACH Book Details
    for (int i = 0; i < 3; i++)
    {
        cout << "\nEnter details for Book " << (i + 1) << ":" << endl;

        string t, a;
        float p;

        cout << "Title: ";
        getline(cin, t); // Reads full title with spaces

        cout << "Author: ";
        getline(cin, a); // Reads full author name

        cout << "Price: ";
        cin >> p;
        cin.ignore(); // CRITICAL: Clears the leftover newline from 'cin >>'
                      // so the next getline() doesn't skip!

        // Use setters to set the book's property values
        books[i].setTitle(t);
        books[i].setAuthor(a);
        books[i].setPrice(p);
    }

    // Using Loop to GET and DISPLAY EACH Book Details
    cout << "\n\n--- Displaying Details for All Books ---" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << "\nBook " << (i + 1) << " Details:" << endl;
        cout << "Title:  " << books[i].getTitle() << endl;
        cout << "Author: " << books[i].getAuthor() << endl;
        cout << "Price:  $" << books[i].getPrice() << endl;

        // Applying 15% discount and displaying discounted price
        float discount = 15.0f;
        cout << "The final Price after " << discount << "% discount: $"
             << books[i].getDiscountedPrice(discount) << endl;
    }
}

int main()
{
    // Question1_DisplayDetails();
    // Question2_DisplayListDetails();
    Question3_DisplayDiscountedDetails();

    return 0;
}