// Name : Zainab Fatima
// roll no : 0120   
#include <iostream>
using namespace std;
int main(){
    int balance = 5000,choice=0;
    do{
        cout<<"1. Check Balance"<<endl;
        cout<<"2. Deposit Money"<<endl;
        cout<<"3. Withdraw Money"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Your balance is: "<<balance<<endl;
                break;
            case 2:
                int deposit;
                cout<<"Enter amount to deposit: ";
                cin>>deposit;
                balance += deposit;
                cout<<"Amount deposited successfully."<<endl;
                break;
            case 3:
                int withdraw;
                cout<<"Enter amount to withdraw: ";
                cin>>withdraw;
                if(withdraw > balance){
                    cout<<"Insufficient balance."<<endl;
                }
                else{
                    balance -= withdraw;
                    cout<<"Amount withdrawn successfully."<<endl;
                }
                break;
            case 4:
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice. Please try again."<<endl;
        }
    }while(choice != 4);
    return 0;
}