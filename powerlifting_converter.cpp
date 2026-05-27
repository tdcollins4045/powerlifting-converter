#include <iostream>
#include <iomanip>
using namespace std;

double pounds_to_kilograms(double pounds) {
    return pounds * 0.45359237;
}

double kilograms_to_pounds(double kilograms) {
    return kilograms / 0.45359237;
}

int main() {
    cout << "Powerlifting Weight Converter" << endl;
    cout << "1. Convert pounds to kilograms" << endl;
    cout << "2. Convert kilograms to pounds" << endl;

    string choice;
    cout << "Choose 1 or 2: ";
    cin >> choice;

    cout << fixed << setprecision(2);

    if (choice == "1") {
        double pounds;
        cout << "Enter weight in pounds: ";
        cin >> pounds;

        double kilograms = pounds_to_kilograms(pounds);
        cout << pounds << " lb is " << kilograms << " kg" << endl;
    }
    else if (choice == "2") {
        double kilograms;
        cout << "Enter weight in kilograms: ";
        cin >> kilograms;

        double pounds = kilograms_to_pounds(kilograms);
        cout << kilograms << " kg is " << pounds << " lb" << endl;
    }
    else {
        cout << "Invalid choice. Please run the program again and choose either 1 or 2." << endl;
    }

    return 0;
}
