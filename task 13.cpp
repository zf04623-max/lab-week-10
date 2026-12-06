// Name : Zainab Fatima
// roll no : 0120   
#include <iostream>
using namespace std;
int main(){
    int marks,a,highest=0,lowest=100;
    double sum=0,average=0;
    int n,j=0;
    cout<<"Enter number of students:";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<"Enter marks of student "<<i<<": ";
        cin>>marks;
        sum+=marks;
        if(marks>highest){
            highest=marks;
        }
        if(marks<lowest){
            lowest=marks;
        }
        a=marks/10;
        switch(a){
            case 10:
            case 9:
                cout<<"Grade A"<<endl;
                j++;
                break;
            case 8:
                cout<<"Grade B"<<endl;
                j++;
                break;
            case 7:
                cout<<"Grade C"<<endl;
                j++;
                break;
            case 6:
                cout<<"Grade D"<<endl;
                j++;
                break;
            default:
                cout<<"Grade F"<<endl;
                break;
        }
       
    }
    cout<<"\n----class summery----"<<endl;
    cout<<"Highest marks: "<<highest<<endl;
    cout<<"Lowest marks: "<<lowest<<endl;
    average=sum/n;
    cout<<"Average marks: "<<average<<endl;
    cout<<"Number of students passed: "<<j<<endl;
    cout<<"Number of students failed: "<<n-j<<endl;
    return 0;
}