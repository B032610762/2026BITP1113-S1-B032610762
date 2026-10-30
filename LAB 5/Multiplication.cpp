#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    int number1, number2, userAnswer, actualAnswer;
    char choice;
    do {
       
        srand(time(0)); 
       
        number1 = rand() % 10 + 1;2;
        number2 = rand() % 10 + 1;2;
       
        cout << "What is the answer of ";
        cout << number1 << " X " << number2 << " ? : ";
        cin >> userAnswer;

        
        actualAnswer = number1 * number2;
        if (userAnswer == actualAnswer)
        {
            cout << "Congratulations" << endl;
        }
        else
        {
            cout << "The correct answer is " << actualAnswer;
        }
        //Ask user to continue answering question
        cout << "Do you want to continue? (Y/N) :";
        cin >> choice;
        cout << endl;
    } while (choice == 'Y');

    return 0;
}