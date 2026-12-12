// Project Name: MiniToolbox
// Description : A menu-driven C++ program (calculator, guessing game,
//               number tools, array tools)

#include <iostream>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
using namespace std;

// ---------- Math functions ----------
int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

double divide(int a, int b) {
    return (double)a / b;
}

int factorial(int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

bool isPrime(int n) {
    if (n < 2)
        return false;
    for (int i = 2; i < n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

// ---------- Array functions ----------
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void printReversed(int arr[], int size) {
    for (int i = size - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int sumArray(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

double averageArray(int arr[], int size) {
    return (double)sumArray(arr, size) / size;
}

int maxValue(int arr[], int size) {
    int m = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > m)
            m = arr[i];
    }
    return m;
}

int minValue(int arr[], int size) {
    int m = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < m)
            m = arr[i];
    }
    return m;
}

// Returns the position of target in the array, or -1 if not found
int searchValue(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target)
            return i;
    }
    return -1;
}

// ---------- Menu functions ----------
void calculator() {
    int a, b, op;
    cout << "\n--- Calculator ---\n";
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;
    cout << "1) Add  2) Subtract  3) Multiply  4) Divide\n";
    cout << "Choose operation: ";
    cin >> op;

    switch (op) {
        case 1:
            cout << "Result = " << add(a, b) << endl;
            break;
        case 2:
            cout << "Result = " << subtract(a, b) << endl;
            break;
        case 3:
            cout << "Result = " << multiply(a, b) << endl;
            break;
        case 4:
            if (b == 0) {
                cout << "Cannot divide by zero!" << endl;
            } else {
                cout << "Result = " << divide(a, b) << endl;
            }
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
}

void guessingGame() {
    int secret = rand() % 10 + 1;           // random number from 1 to 10
    int guess, tries = 0;
    int guesses[5];                         // stores up to 5 guesses
    cout << "\n--- Guessing Game (1-10) ---\n";
    cout << "You have 5 tries.\n";

    do {
        cout << "Your guess: ";
        cin >> guess;

        while (guess < 1 || guess > 10) {   // range check (not counted as a try)
            cout << "Invalid! Enter a number between 1 and 10: ";
            cin >> guess;
        }

        guesses[tries] = guess;
        tries++;

        if (guess > secret)
            cout << "Too high!\n";
        else if (guess < secret)
            cout << "Too low!\n";
    } while (guess != secret && tries < 5);

    if (guess == secret) {
        cout << "Correct! You won!\n";
        cout << "Tries: " << tries << endl;
    } else {
        cout << "You lose!\n";
        cout << "The correct number was: " << secret << endl;
        cout << "Tries: " << tries << endl;
    }

    cout << "Your guesses: ";
    for (int i = 0; i < tries; i++) {
        cout << guesses[i] << " ";
    }
    cout << endl;
}

void numberTools() {
    int n;
    cout << "\n--- Number Tools ---\n";
    cout << "Enter a positive number: ";
    cin >> n;

    cout << "Factorial: " << factorial(n) << endl;

    if (isPrime(n))
        cout << n << " is prime\n";
    else
        cout << n << " is not prime\n";
}

void arrayTools() {
    int numbers[5];
    int target, index;

    cout << "\n--- Array Tools ---\n";
    for (int i = 0; i < 5; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    cout << "\nYour numbers: ";
    printArray(numbers, 5);

    cout << "Reversed: ";
    printReversed(numbers, 5);

    cout << "Sum = " << sumArray(numbers, 5) << endl;
    cout << "Average = " << averageArray(numbers, 5) << endl;
    cout << "Max = " << maxValue(numbers, 5) << endl;
    cout << "Min = " << minValue(numbers, 5) << endl;

    cout << "Search for a number: ";
    cin >> target;
    index = searchValue(numbers, 5, target);

    if (index != -1)
        cout << target << " found at position " << index + 1 << endl;
    else
        cout << target << " not found\n";
}

// ---------- Main ----------
int main() {
    srand((unsigned)time(0));   // seed the random generator (once)
    int choice = 0;
    int start;

    while (choice != 5) {
        cout << "\n===== MAIN MENU =====\n";
        cout << "1) Calculator\n";
        cout << "2) Guessing Game\n";
        cout << "3) Number Tools\n";
        cout << "4) Array Tools\n";
        cout << "5) Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                calculator();
                break;
            case 2:
                guessingGame();
                break;
            case 3:
                numberTools();
                break;
            case 4:
                arrayTools();
                break;
            case 5:
                cout << "Goodbye!\n";
                start = (int)time(0);
                while ((int)time(0) - start < 3) {
                    // wait 3 seconds
                }
                break;
            default:
                cout << "Invalid choice, try again.\n";
        }
    }

    return 0;
}
