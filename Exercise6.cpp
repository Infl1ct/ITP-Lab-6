#include <iostream>

using namespace std;

int main(){
    double arr1[5], arr2[5], marks;

    for (int i=0; i<5; i++){
        cout << "Enter the marks of Student " << i+1 << ": ";
        cin >> marks;

        arr1[i] = marks;
    }

    for (int i = 0; i < 5; i++){
        cout << "Enter the marks of Student " << i+6 << ": ";
        cin >> marks;

        arr2[i] = marks;
    }

    cout << "Common values are:\n\t\t";
    for (int i = 0; i <5; i++){
        for (int j = 0; j < 5; j++){
            if (arr1[i] == arr2[j]){
                cout << arr1[i] << "\n\t\t";
            }
        }
    }

    return 0;
}