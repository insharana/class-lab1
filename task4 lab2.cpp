#include<iostream>
using namespace std;

template <class t1, class t2, class t3>
class Info {
    t1 name;
    t2 marks[10];
    t3 avg;
    t2 highest;
    t2 lowest;
    t2 total;

public:
    Info() {
        total = 0;
    }

    void input() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter 10 marks: ";
        for (int i = 0; i < 10; i++) {
            cin >> marks[i];
        }
    }

    void display() {
        cout << "\nName is: " << name << endl;
        cout << "Marks are: ";
        for (int i = 0; i < 10; i++) {
            cout << marks[i] << " ";
        }
        cout << endl;
    }

    t2 totalmarks() {
        total = 0;
        for (int i = 0; i < 10; i++) {
            total += marks[i];
        }
        return total;
    }

    t3 avgmarks() {
        avg = totalmarks() / 10.0;
        return avg;
    }

    t2 lowestmarks() {
        lowest = marks[0];
        for (int i = 1; i < 10; i++) {
            if (marks[i] < lowest) {
                lowest = marks[i];
            }
        }
        return lowest;
    }

    t2 highestmarks() {
        highest = marks[0];
        for (int i = 1; i < 10; i++) {
            if (marks[i] > highest) {
                highest = marks[i];
            }
        }
        return highest;
    }
};

int main() {
    Info<string, int, float> i;

    i.input();
    i.display();

    cout << "Total Marks: " << i.totalmarks() << endl;
    cout << "Average Marks: " << i.avgmarks() << endl;
    cout << "Lowest Marks: " << i.lowestmarks() << endl;
    cout << "Highest Marks: " << i.highestmarks() << endl;

    return 0;
}