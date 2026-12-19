// Happy Feet
#include <iostream>

using namespace std;

const int FEET_PER_PERSON = 2;
const int PAWS_PER_CAT = 4;

int main(){
    int numShoes = 0;
    int numPaws = 0;
    int numPeople = 0;
    int numCats = 0;

    cout << "Number of Shoes: ";
    cin >> numShoes;

    cout << "Number of Paws: ";
    cin >> numPaws;

    numPeople = numShoes / FEET_PER_PERSON;
    numCats = numPaws / PAWS_PER_CAT;

    cout << "The number of people were: " << numPeople << endl;
    cout << "The number of cats were: " << numCats << endl;

    return 0;
}