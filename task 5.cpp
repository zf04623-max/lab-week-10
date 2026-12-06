// Name : Zainab Fatima
// roll no : 0120    
#include <iostream>
using namespace std;
int main(){
    int num,sum=0,count=0,reverse=0;
    cout<<"Enter a number: ";
    cin>>num;
    count=num;
    while(count>0){
        int digit = count % 10;
        sum += digit;
        reverse =  reverse * 10 + digit;
        count /= 10;
    }
    cout<<"Sum of digits: "<<sum<<endl;
    cout<<"Reverse: "<<reverse<<endl;
    if(num!=reverse)
        cout<<num<<" is not a palindrome number."<<endl;
    else
    cout<<num<<" is a palindrome number."<<endl;

    return 0;
}