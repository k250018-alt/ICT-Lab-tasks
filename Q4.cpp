#include <iostream>
#include <vector>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Some generic animal sound" << endl;
    }
    virtual ~Animal() {} // virtual destructor for safety
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Woof Woof!" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Meow!" << endl;
    }
};

int main() {
    vector<Animal*> animals;
    animals.push_back(new Dog());
    animals.push_back(new Cat());

    for (auto animal : animals) {
        animal->sound(); // calls the correct overridden method
    }

    // clean up
    for (auto animal : animals) {
        delete animal;
    }

    return 0;
}
