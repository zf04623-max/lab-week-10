// Name : Zainab Fatima
// roll no : 0120    
#include <iostream>
using namespace std;
int main(){
    int n,square_sum=0;
    cout<<"Enter a n: ";
    cin>>n;
    cout<<"Number | Square | Cube"<<endl;
    for(int i=1;i<=n;i++){
        cout<<i<<" | "<<i*i<<" | "<<i*i*i<<endl;
        square_sum += i*i;
        if(i==n){
            cout<<"Sum of squares: "<<square_sum<<endl;
        }
    }
    
    return 0;
}
