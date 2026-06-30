#include <iostream>
using namespace std;

int main() {
    int score = 0;
    char answer;

    cout << "===== Quiz Application =====\n";

    // Question 1
    cout << "\n1. What is the capital of India?\n";
    cout << "a) Mumbai\n";
    cout << "b) New Delhi\n";
    cout << "c) Kolkata\n";
    cout << "d) Chennai\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if (answer == 'b' || answer == 'B')
        score++;

    // Question 2
    cout << "\n2. Which language is primarily used for C++ programming?\n";
    cout << "a) HTML\n";
    cout << "b) CSS\n";
    cout << "c) C++\n";
    cout << "d) SQL\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if (answer == 'c' || answer == 'C')
        score++;

    // Question 3
    cout << "\n3. How many days are there in a leap year?\n";
    cout << "a) 365\n";
    cout << "b) 364\n";
    cout << "c) 366\n";
    cout << "d) 367\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if (answer == 'c' || answer == 'C')
        score++;

    // Display result
    cout << "\n===== Quiz Result =====\n";
    cout << "Your Score: " << score << " out of 3\n";

    if (score == 3)
        cout << "Excellent!" << endl;
    else if (score == 2)
        cout << "Good Job!" << endl;
    else
        cout << "Keep Practicing!" << endl;

    return 0;
}