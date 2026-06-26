#include<iostream>
using namespace std;
#include<vector>

void changeA(int &b){
    b=20;
}
int main(){
    int a=30;
    changeA(a);
    cout<<"inside main function :"<<a<<endl;
    return 0;
}