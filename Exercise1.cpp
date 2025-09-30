#include <iostream>

using namespace std;

int main(){
    int num, array[10], search, count = 0;

    for (int i = 0; i < 10; i++){
        cout << "Enter number to put at the index: " << i << endl;
        cin >> num;
        array[i] = num;
    }

    cout << "Enter number to search in the array" << endl;
    cin >> search;

    for (int i = 0; i < 10; i++){
        if (array[i] == search){
            count++;
        }
    }
    
    if (count == 0){
        cout << "number not found" << endl;
    } else{
        cout << "The number appears " << count << " times" << endl;
    }

    return 0;
}