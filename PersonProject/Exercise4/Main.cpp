#include <iostream>
#include "Person.h"
using namespace std;

int main() {
    Person Jane("Jane", 60.0f, 22);
    Person John("John", 75.0f, 25);

    float totalWeight = Jane + John;
    cout << "Total weight: " << totalWeight << endl;

    int johnAge = John;
    cout << "John's Age: " << johnAge << endl;

    string janeFirstName = Jane;
    cout << "Jane's FirstName: " << janeFirstName << endl;

    float janeWeight = Jane;
    cout << "Jane's weight: " << janeWeight << endl;

    return 0;
}