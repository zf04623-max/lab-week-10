// Name : Zainab Fatima
// roll no : 0120   
#include <iostream>
using namespace std;
int main(){
    int n;
    int first = 0;
    int second = 1;
    int next;
    int sum = 0;
    int counter;

    cout << "Enter the number of Fibonacci terms: ";
    cin >> n;

    for (counter = 1; counter <= n; counter++)
    {
        cout << first << " ";
        sum = sum + first;
        next = first + second;
        first = second;
        second = next;
    }

    cout << endl << "Sum = " << sum << endl;
    return 0;
}