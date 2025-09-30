#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int num, temp, sum, digits = 0;

    cout << "Enter number: ";
    cin >> num;
    temp = num;

    if (num < 1000){
        cout << "Invalid number" << endl;
        return 0;
    }

    while (temp > 0){
            temp /= 10;
            digits++;
    }
        cout << "Total number of digits: " << digits << endl;

    while (num > 9){
        temp = num;
        digits = 0;
        while (temp > 0){
            temp /= 10;
            digits++;
        }

        sum = 0;
        for (int i = digits; i > 0; i--){
            sum += (num % (int)(pow(10, i))) / pow(10, i-1);
        }

        num = sum;
        if (sum <= 9){
            cout << "Digital root of Number: " << sum << endl;
        }
    }
}