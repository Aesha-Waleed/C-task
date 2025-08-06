#include <iostream>
#include <string>
using namespace std;

int main()
{
    int a; // refer to digit 2
    int b; // refer to digit 3
    int c; // refer to digit 5
    int d; // refer to digit 6
    int digit_256_multiple=0;
    int digit_32_multiple=0;
    int maximum_possible_sum=0;

    cout << "Enter the input of the digits multiple(4 input for 2,3,5,6, respectivily): ";
    cin >> a >> b >> c >> d ;
    if (a <= c && a <= d){
        digit_256_multiple= a*256 ;
        digit_32_multiple= (a-a)*32 ;
        //cout << "Value: [" << digit_256_multiple << "]" << endl; Test line
        //cout << "Value: [" << digit_32_multiple << "]" << endl;  Test line
        
    }
    
    else if (c <= a && c <= d){
        digit_256_multiple= c*256 ;
        //cout << "Value: [" << digit_256_multiple << "]" << endl;  Test line
        if ((a-c)<=b){
            digit_32_multiple= (a-c)*32 ;
            //cout << "Value: [" << digit_32_multiple << "]" << endl; Test line
        }
        else {
            digit_32_multiple= (b)*32 ;
            //cout << "Value: [" << digit_32_multiple << "]" << endl; Test line
        }
    }
    else if (d <= a && d <= c){
        digit_256_multiple= d*256 ;
        //cout << "Value: [" << digit_256_multiple << "]" << endl; Test line
        if ((a-d)<=b){
            digit_32_multiple= (a-d)*32 ;
            //cout << "Value: [" << digit_32_multiple << "]" << endl; Test line
        }
        else {
            digit_32_multiple= (b)*32 ;
            //cout << "Value: [" << digit_32_multiple << "]" << endl; Test line
        }
    }
    maximum_possible_sum= digit_256_multiple+digit_32_multiple;
    

    cout <<"Input: " << a <<" " << b <<" " << c <<" " << d <<endl ;
    cout << "Output: " << maximum_possible_sum;
    

    return 0;
}