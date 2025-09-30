#include <iostream>

using namespace std;

int main(){
    double arr[10], p_arr[10], f_arr[10], marks, pass = 0, fail = 0, p_avg, f_avg;
    int p = 0, f = 0;

    for (int i = 0; i < 10; i++){
        cout << "Enter the marks of Student " << i+1 << ": ";
        cin >> marks;
        if (marks == -1){
            break;
        }
        
        arr[i] = marks;

        if (marks >= 5){
            p_arr[p] = marks;
            pass += marks;
            p++;
        } else{
            f_arr[f] = marks;
            fail += marks;
            f++;
        }
    }

    cout << "Passing array values are:  || ";
    for (int i = 0; i <p; i++){
        cout << p_arr[i] << " || ";
    }
    cout << endl;

    cout << "Failing array values are: || ";
    for(int i = 0; i < f; i++){
        cout << f_arr[i] << " || ";
    }
    cout << endl;

    p_avg = pass/(p+1);
    f_avg = fail/(f+1);
    cout << "Average of Passing Array: " << p_avg << endl;
    cout << "Average of Failing Array: " << f_avg << endl;

    cout << "Pass: " << p << endl;
    cout << "Fail: " << f << endl;

    return 0;
}