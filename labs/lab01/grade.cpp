#include <iostream>
using namespace std;

int main() {

    int score;
    string grade{};
    do {
        cout << "Enter score end with 0: ";
        cin >> score;
        if (score >= 80) {
            grade = "A"; 
             cout << "score = "  << score;
    cout << " grade = " << grade << endl;
        }
        
        else if (score >= 70) {
            grade = "B";
             cout << "score = "  << score;
    cout << " grade = " << grade << endl;
        }

        else {
            grade = "C"; 
             cout << "score = "  << score;
    cout << " grade = " << grade << endl;
        }
    }  while (score != 0);
    cout << "good bye" <<endl;

}