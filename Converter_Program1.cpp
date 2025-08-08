#include <iostream>
#include <string>
#include <cstdlib>  // for rand() and srand()
#include <ctime>    // for time()
using namespace std;

// Function to convert decimal to binary
void convertDecimalToBinary(int number) {
    string binary = "";

    if (number == 0) {
        binary = "0";
    } else {
        while (number > 0) {
            int remainder = number % 2;
            binary = char(remainder + '0') + binary; // convert number to character
            number = number / 2;
        }
    }

    cout << "Binary: " << binary << endl;
}

// Function to convert binary (as string) to decimal
void convertBinaryToDecimal(string binary) {
    int decimal = 0;
    int base = 1; // 2^0

    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1') {
            decimal += base;
        } else if (binary[i] != '0') {
            cout << "Invalid binary number!" << endl;
            return;
        }
        base = base * 2;
    }

    cout << "Decimal: " << decimal << endl;
}

// Function to convert decimal to hexadecimal
void convertDecimalToHex(int number) {
    string hex = "";
    char hexDigits[] = {'0', '1', '2', '3', '4', '5', '6', '7',
                        '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};

    if (number == 0) {
        hex = "0";
    } else {
        while (number > 0) {
            int remainder = number % 16;
            hex = hexDigits[remainder] + hex;
            number = number / 16;
        }
    }

    cout << "Hexadecimal: " << hex << endl;
}

// Function to convert hexadecimal (as string) to decimal
void convertHexToDecimal(string hex) {
    int decimal = 0;
    int base = 1; // 16^0

    for (int i = hex.length() - 1; i >= 0; i--) {
        char ch = toupper(hex[i]); // make it uppercase
        int value;

        if (ch >= '0' && ch <= '9') {
            value = ch - '0';
        } else if (ch >= 'A' && ch <= 'F') {
            value = ch - 'A' + 10;
        } else {
            cout << "Invalid hexadecimal number!" << endl;
            return;
        }

        decimal += value * base;
        base = base * 16;
    }

    cout << "Decimal: " << decimal << endl;
}

// Demo: convert a random number to binary
void demoRandomToBinary() {
    srand(time(0)); // seed for random number
    int randomNumber = rand() % 1000;
    cout << "Random Number: " << randomNumber << endl;
    convertDecimalToBinary(randomNumber);
}

int main() {
    int choice;
    int decimalNumber;
    string input;

    while (true) {
        // Show menu
        cout << "\n==== Number Converter ====\n";
        cout << "1. Decimal to Binary\n";
        cout << "2. Binary to Decimal\n";
        cout << "3. Decimal to Hexadecimal\n";
        cout << "4. Hexadecimal to Decimal\n";
        cout << "5. Demo: Random number to Binary\n";
        cout << "6. Exit\n";
        cout << "Enter your choice (1-6): ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter a decimal number: ";
            cin >> decimalNumber;
            convertDecimalToBinary(decimalNumber);

        } else if (choice == 2) {
            cout << "Enter a binary number: ";
            cin >> input;
            convertBinaryToDecimal(input);

        } else if (choice == 3) {
            cout << "Enter a decimal number: ";
            cin >> decimalNumber;
            convertDecimalToHex(decimalNumber);

        } else if (choice == 4) {
            cout << "Enter a hexadecimal number: ";
            cin >> input;
            convertHexToDecimal(input);

        } else if (choice == 5) {
            demoRandomToBinary();

        } else if (choice == 6) {
            cout << "Thank you! Exiting program." << endl;
            break;

        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}
