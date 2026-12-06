// Name : Zainab Fatima
// roll no : 0120     
#include <iostream>
using namespace std;
int main(){
    int n,evensum=0,oddsum=0,sum=0;
    int limit=0;
    double average=0;
    cout<<"Enter the limit: ";
    cin>>limit;
    int count=1;
    while(count<=limit){
        cout<<"Enter number "<<count<<": ";
        cin>>n;
        if(n%2==0){
            evensum+=n;
        }
        else{
            oddsum+=n;
        }
        sum+=n;
        count++;
    }
    cout<<"Sum of even numbers: "<<evensum<<endl;
    cout<<"Sum of odd numbers: "<<oddsum<<endl;
    average = static_cast<double>(sum) / (count - 1);
    cout<<"Average: "<<average<<endl;
    return 0;
}