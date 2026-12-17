#include <iostream>
using namespace std;

int main() {

    int score;
    string grade{};

    cout << "Enter score end with 0: ";
    cin >> score;

    while (score != 0) {
        if (score >= 80) {
            grade = "A"; break;
        }
        
        else if (score >= 70) {
            grade = "B"; break;
        }

        else {
            grade = "C"; break;
        }
    }

    cout << "score = "  << score;
    cout << " grade = " << grade << endl;


}