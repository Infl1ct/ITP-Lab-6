#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int main(){
    srand(time(0));
    double arr[6], sum, avg;

    for (int i=0; i <6; i++){
        arr[i] = (double) rand() / RAND_MAX;
        cout << "Array element is: " << arr[i] << endl;
        sum += arr[i];
    }

    avg = (double) sum / 6;
    cout << "Sum is: " << sum << endl;
    cout << "Average is: " << avg << endl;

    return 0;
}