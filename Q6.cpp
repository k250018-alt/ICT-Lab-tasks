#include <iostream>
#include <string>
using namespace std;

class Staff {
protected:
    string name;
    int id;

public:
    Staff(const string& n, int i) : name(n), id(i) {}

    void displayInfo() {
        cout << "Name: " << name << ", ID: " << id << endl;
    }
};

class Professor : public Staff {
private:
    string researchArea;

public:
    Professor(const string& n, int i, const string& r) 
        : Staff(n, i), researchArea(r) {}

    void describeRole() {
        cout << "I'm a Professor. My research area is " << researchArea << "." << endl;
    }
};

class Lecturer : public Staff {
private:
    string courseName;

public:
    Lecturer(const string& n, int i, const string& c) 
        : Staff(n, i), courseName(c) {}

    void describeRole() {
        cout << "I'm a Lecturer. I teach " << courseName << "." << endl;
    }
};

int main() {
    Professor prof("Dr. Smith", 101, "Artificial Intelligence");
    Lecturer lec("Ms. Johnson", 202, "Computer Networks");

    prof.displayInfo();
    prof.describeRole();

    lec.displayInfo();
    lec.describeRole();

    return 0;
}
