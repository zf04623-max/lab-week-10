// Name : Zainab Fatima
// roll no : 0120   
#include <iostream>
using namespace std;
int main()
{
    int x=10,y=5;
    int result1, result2, result3;
    result1 = x++ + y; 
    // result1 = 10 + 5 = 15, then x becomes 11
    result2 = ++x + y--; 
    // x becomes 12, result2 = 12 + 5 = 17, then y becomes 4
    result3 = x-- - --y;
    // result3 = 12 - 3 = 9, then x becomes 11 and y becomes 3
    cout << "result1 = " << result1 << endl;
    cout << "result2 = " << result2 << endl;
    cout << "result3 = " << result3 << endl;
    return 0;
}