#include <iostream>
#include <climits>
using namespace std;

int main(){
    int elements[6];
    int smallest = INT_MAX;

    for(int i = 0; i < 6; i++){
        cout << "Enter element " << i+1 << ": ";
        cin >> elements[i];

        cout << "You entered: " << elements[i] << endl;

        if(elements < smallest){
            smallest = elements;
        }
    }

    cout << "Smallest element is: " << smallest << endl;

    return 0;
}
