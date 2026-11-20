// Q3. Multiple inheritance: Result
#include <iostream>
using namespace std;

class Academics {
    int marks[3];
public:
    void getMarks() {
        cout << "Enter marks in three subjects: ";
        for (int i = 0; i < 3; i++) cin >> marks[i];
    }
    int academicTotal() const { return marks[0] + marks[1] + marks[2]; }
};

class Sports {
    int score;
public:
    void getScore() {
        cout << "Enter sports score: ";
        cin >> score;
    }
    int sportsScore() const { return score; }
};

class Result : public Academics, public Sports {
public:
    void display() const {
        cout << "\nAcademic total: " << academicTotal() << endl;  // from Academics
        cout << "Sports score:   " << sportsScore() << endl;      // from Sports
        cout << "Grand total:    " << academicTotal() + sportsScore() << endl;
    }
};

int main() {
    Result r;
    r.getMarks();
    r.getScore();
    r.display();
    return 0;
}
