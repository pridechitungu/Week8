#include "Person.h"

Person::Person(string newFirstName, float newWeight, int newAge) {
    mFirstName = newFirstName;
    mWeight = newWeight;
    mAge = newAge;
}

Person::~Person() {}

float Person::operator+(const Person& otherPerson) {
    return this->mWeight + otherPerson.mWeight;
}

Person::operator int() const {
    return mAge;
}

Person::operator string() const {
    return mFirstName;
}

Person::operator float() const {
    return mWeight;
}