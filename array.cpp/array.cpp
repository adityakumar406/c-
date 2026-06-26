#include<iostream>
using namespace std;
int main(){
    int marks[5] = {99 , 100 , 54 ,34,88};
    marks[0] = 101;
    cout << marks[0] << endl;
    cout << marks[1] << endl;
    cout << marks[2] << endl;

    return 0;
}