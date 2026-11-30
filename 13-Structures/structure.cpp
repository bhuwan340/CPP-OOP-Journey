#include <iostream>

using namespace std;

// Structure to represent distance in feet and inches
struct Distance {
    int feet;
    float inches;
    
    // Function to convert distance to feet (including inches as fraction)
    float toFeet() {
        return feet + (inches / 12.0);
    }
};

// Structure to represent the volume of a room
struct Volume {
    Distance length;
    Distance width;
    Distance height;

    // Function to calculate volume in cubic feet
    float calculateVolume() {
        return length.toFeet() * width.toFeet() * height.toFeet();
    }
};

int main() {
    // Initializing room dimensions
    Volume room = { {12, 6}, {10, 8}, {8, 4} };

    // Calculating volume
    float roomVolume = room.calculateVolume();

    // Printing the result
    cout << "Room dimensions: " << room.length.toFeet() << " ft x " 
         << room.width.toFeet() << " ft x " << room.height.toFeet() << " ft" << endl;
    cout << "Room Volume: " << roomVolume << " cubic feet" << endl;

    return 0;
}