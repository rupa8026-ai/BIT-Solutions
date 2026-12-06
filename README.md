# BIT Solutions

> ### Repository Workflow Rules
> - **1 Course = 1 Solution = Multiple Assignments**
> - `main` branch is dedicated to `COMP-102` (*assignment_basics*)
> - ⚠️ **Never merge straight to `main`. Always merge to your course branch!**

---

## COMP 116: Introduction to C++ Programming

The software developed for this course (assignments, tasks) will be written on the `comp-116` branch, with subsequent feature branches.

---

### Lab Assignment 1

#### Q1: Student Class
Define a class named `Student` with the following data members:
- `rollno` *(int)*
- `name` *(string)*
- `year` *(int)*
- `program` *(string)*
- `email` *(string)*

Write a class in the program with appropriate member functions that asks a user to enter sample data, and then display it.

---

#### Q2: Book Class
Define a class named `Book` with the following **private** data members:
- `title` *(string)*
- `author` *(string)*
- `price` *(float)*

Add public member functions to set and get the values of these data members. Write a `main` function to:
1. Create two `Book` objects.
2. Set the values of their data members using the setter functions.
3. Print the values using the getter functions.

---

#### Q3: Array of Book Objects
- Create an array of `Book` objects (3 objects).
- Use a loop to set and get data for each `Book` object in the array.
- Write a `main` function to demonstrate this.

---

#### Q4: Discount Calculation
Modify the `Book` class to include a **private** member function `discountPrice` that returns the price after applying a discount.
- Add a public member function `getDiscountedPrice` that takes a discount percentage and uses the private `discountPrice` function.
- Demonstrate the use of these functions in the `main` function.

---

#### Q5: Static Members
Implement a static member and static function in a class which calculate and display the total number of objects created.
- *Write a well driven program.*

---

#### Q6: Civil Class
Define a class named `Civil` with the following data members:
- `year` *(int)*
- `rollno` *(int)*
- `name` *(string)*
- `hod_name` *(string)* — *This should be a static data member.*

**Requirements:**
- Add public member functions to set and get the values of these data members.
- Add a static member function `changeHOD` to change the value of `hod_name`.
- Create an array of `Civil` objects and use a loop to set and get data for each `Civil` object.
- Demonstrate the use of the static member function to change the `hod_name` and display the updated value.

---

## 🚀 Instructions on Running

1. **Navigate to the Directory:**
   Open the terminal and navigate to the `assignment-i` folder containing `Civil.cpp` and `run.sh`.

2. **Run via Shell Script:**
   ```bash
   chmod +x run.sh
   ./run.sh
