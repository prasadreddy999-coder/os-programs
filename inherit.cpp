#include <iostream>
#include <string>
using namespace std;

// Base class
class Animal {
protected:
    string name;
public:
    Animal(string name) {
        this->name = name;
    }

    virtual string speak() {
        return name + " makes a sound.";
    }

    virtual ~Animal() {} // Virtual destructor
};

// Derived class: Dog
class Dog : public Animal {
public:
    Dog(string name) : Animal(name) {}

    string speak() override {
        return name + " says Woof!";
    }
};

// Derived class: Cat
class Cat : public Animal {
public:
    Cat(string name) : Animal(name) {}

    string speak() override {
        return name + " says Meow!";
    }
};

// Derived class: Bird
class Bird : public Animal {
public:
    Bird(string name) : Animal(name) {}

    string speak() override {
        return name + " says Chirp!";
    }
};

// Example usage
int main() {
    Dog dog("Buddy");
    Cat cat("Whiskers");
    Bird bird("Tweety");

    cout << dog.speak() << endl;
    cout << cat.speak() << endl;
    cout << bird.speak() << endl;

    return 0;
}

