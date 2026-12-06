// Name : Zainab Fatima
// roll no : 0120   
#include <iostream>
using namespace std;
int main(){
    int n,fact=1,base=1,exponent,power=1;
    cout<<"Enter a number for factorial: ";
    cin>>n;
    for (int i=1;i<=n;i++){
        fact *= i;
        
    }
    cout<<"Factorial of "<<n<<" is: "<<fact<<endl;
    cout<<"Enter a base: ";
    cin>>base;
    cout<<"Enter a exponent: ";
    cin>>exponent;
    for(int i=1;i<=exponent;i++){
        power *= base;
    }
    cout<<"Power of "<<base<<" raised to the exponent "<<exponent<<" is: "<<power<<endl;
    return 0;
}