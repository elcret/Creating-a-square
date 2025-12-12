// Lab 15 Drawing a Square
// Elizabeth Cret - 10/15/2025

#include <iostream>
using namespace std;

int main() {
    int size; // Length of the side of the square

    cout << "Enter a number between 1 and 15: "; //asking user so this is the size of the square
    cin >> size;

    while (size <= 0 || size > 15) { //this while loop acts as an input validation loop to make sure the user enters a number between 1 and 15
        cout << "Error!! Invalid input. Please enter a number between 1 and 15: ";
        cin >> size; //now the user has to re enter it
    }

    cout << "Square of size: " << size << endl; //shows the user what size square they will have

    for (int row = 1; row <= size; row++) { //this nested for loop will make sort of a matrix
        for (int column = 1; column <= size; column++) { //as the number of rows goes up, the number of columns will also (at the same time)
            cout << "X"; //this is the symbol that will be displayed
        }
        cout << endl; //this will move to the next line after each row/column combination
    }

    return 0;
}
