#pragma once
#include <string>
using namespace std;

class Person {
public:
    Person();
    Person(string newFirstName, float newWeight, int newAge);
    ~Person();

    float operator+(const Person& otherPerson);

    // Conversion operators
    operator int() const;
    operator string() const;
    operator float() const;

private:
    float mWeight;
    string mFirstName;
    int mAge;
};