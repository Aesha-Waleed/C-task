#include <iostream>
#include <string>
using namespace std;

int main(){
    int n=1; // maximum range of integers
    int gcd=0; //maximum gcd;
    cout << "Enter the range you want to get the gcd within (write negative value to stop): \n";
    
    while (n>0)
    {
        cin >> n ;
        // condition to break
        if (n<0){
            break;
        }
        // special case
        else if (n==1){
            gcd=1;
            cout <<"GCD is: " << gcd << endl;
        }
        // normal case to get gcd 
        else {
            gcd=n/2;
            cout << "GCD is: " << gcd << endl;
        }


    }
    

    return 0;
}