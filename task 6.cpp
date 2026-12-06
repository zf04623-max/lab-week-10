// Name : Zainab Fatima
// roll no : 0120   
#include <iostream>
using namespace std;
int main(){
    int num = 22;
    int a;
    do{
        cout<<"Enter your guess:";
        cin>>a;
        if(num == a){
            cout<<"your are correct";
        }
        else if(a > num){
            cout<<"Too High"<<endl;
        }
        else if(a < num){
            cout<<"Too low"<<endl;
        }
    }
    while(a!=num);
    return 0;
}