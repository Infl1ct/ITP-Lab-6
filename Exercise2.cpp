#include <iostream>

using namespace std;

int main(){
    double arr[6], num = 3.04, low, size=6, big;
    

    for (int i = 0; i < 6; i++){
        arr[i] = num;
        num += 0.1;
    }

    for (int i = 0; i < size; i++){
        for (int j = i; j < size; j++){
            if (arr[i] < arr[j+1]){
                big = arr[j+1];
                arr[j+1] = arr[i];
                arr[i] = big;
            }
        }
        cout << arr[i] << endl;
    }
    
    return 0;
}