// Chapter 3 Exercise 17 - Math Tutor. Write a prgram that can be used as a math tutor for a young student that displays two random numbers to be added. The prgram should then pause while the student works on the problem. When the student is ready to check the answer, he or she can press a key and the program will display the correct solution.
//

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int MIN_VALUE = 100,
              MAX_VALUE = 1000;
    int num_1,
        num_2,
        answer;

    unsigned seed = time(0);

    srand(seed);

    num_1 = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
    num_2 = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;

    answer = num_1 + num_2;

    cout << num_1 << " + " << num_2 << " = ? /n" << endl;

    cout << "Press \"Enter\" to see solution";
    cin.get();
    cout << endl;

    cout << num_1 << " + " << num_2 << " = ";
    cout << answer << endl;
    cout << "\n----------------------------------\n";
    cout << endl;

    return 0;
}

