#pragma once
#include <string>
using namespace std;

class Person
{
public:
    Person();
    Person(string newFirstName, float newWeight);   // constructor with name + weight
    ~Person();

    // Overload the add operator
    float operator+(const Person& otherPerson);

    // Relational operators using mFirstName
    bool operator==(const Person& otherPerson);
    bool operator!=(const Person& otherPerson);

    // Relational operators using mAge
    bool operator<(const Person& otherPerson);
    bool operator>(const Person& otherPerson);

private:
    float mWeight;
    string mFirstName;
    int mAge;
};