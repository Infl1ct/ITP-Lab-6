#include <iostream>

using namespace std;

int main(){
    int size = 6, num;
    int arr[6];
    bool cond = true;


    for (int i = 0; i < size; i++){
        cout << "Enter element arr[" << i << "]: ";
        cin >> num;

        arr[i] = num;
    }

    for (int i = 0; i < size/2; i++){
        if (arr[i] != arr[(size-1)-i]){
            cond = false;
        }
    }

    if (cond == false){
        cout << "Array is Non-Symmetric" << endl;
    } else{
        cout << "Array is Symmetric" << endl;
    }

    return 0;
}