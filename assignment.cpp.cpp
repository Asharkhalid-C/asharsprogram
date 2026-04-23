#include <iostream>
#include <fstream>
using namespace std;

// Function to take input
void inputArray(int arr[], int size) {
    cout << "Enter " << size << " numbers:\n";
    for(int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

// Function to display array
void displayArray(int arr[], int size) {
    cout << "Array: ";
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Function to calculate sum
int calculateSum(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

// Function to write data to file
void writeToFile(int arr[], int size) {
    ofstream file("program .txt");

    for(int i = 0; i < size; i++) {
        file << arr[i] << " ";
    }

    file.close();
    cout << "Data saved to file.\n";
}

// Function to read data from file
void readFromFile() {
    ifstream file("program.txt");
    int x;

    cout << "Data from file: ";
    while(file >> x) {
        cout << x << " ";
    }

    file.close();
    cout << endl;
}

// Main function
int main() {
    int arr[10];

    inputArray(arr, 10);        // Take input
    displayArray(arr, 10);      // Show array

    int sum = calculateSum(arr, 10);   // Calculate sum
    cout << "Sum = " << sum << endl;

    writeToFile(arr, 10);       // Save to file
    readFromFile();             // Read from file

    return 0;
}
