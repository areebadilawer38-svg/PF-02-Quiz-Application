#include <iostream>
using namespace std;

int main()
{
    char answer;
    int score = 0;

    cout << "=================================\n";
    cout << "       C++ QUIZ APPLICATION\n";
    cout << "=================================\n\n";

    // Question 1
    cout << "1. Which symbol is used for input in C++?\n";
    cout << "A. <<\nB. >>\nC. %%\nD. &&\n";
    cout << "Answer: ";
    cin >> answer;

    if (answer == 'B' || answer == 'b')
        score++;

    // Question 2
    cout << "\n2. What is the correct extension of a C++ file?\n";
    cout << "A. .html\nB. .java\nC. .cpp\nD. .py\n";
    cout << "Answer: ";
    cin >> answer;

    if (answer == 'C' || answer == 'c')
        score++;

    // Question 3
    cout << "\n3. Which loop is used when the number of iterations is known?\n";
    cout << "A. for\nB. while\nC. do while\nD. none\n";
    cout << "Answer: ";
    cin >> answer;

    if (answer == 'A' || answer == 'a')
        score++;

    // Question 4
    cout << "\n4. Which keyword is used to define a function?\n";
    cout << "A. void\nB. int\nC. char\nD. all of these\n";
    cout << "Answer: ";
    cin >> answer;

    if (answer == 'D' || answer == 'd')
        score++;

    // Question 5
    cout << "\n5. Which operator is used for assignment?\n";
    cout << "A. ==\nB. =\nC. >=\nD. <=\n";
    cout << "Answer: ";
    cin >> answer;

    if (answer == 'B' || answer == 'b')
        score++;

    double percentage = (score / 5.0) * 100;

    cout << "\n=================================\n";
    cout << "Quiz Completed!\n";
    cout << "Score: " << score << "/5\n";
    cout << "Percentage: " << percentage << "%\n";

    if (percentage >= 50)
        cout << "Result: PASS\n";
    else
        cout << "Result: FAIL\n";

    return 0;
}
