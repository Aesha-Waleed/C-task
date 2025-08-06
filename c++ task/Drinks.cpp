#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n ;// number_of_orange_containing_drinks
    int volume_fraction[100];
    float final_volume_fraction;
    float volume_fraction_sum=0.0;
    cout << "Enter the number of orange-containing drinks (number between 1 and 100): \n";
    cin >> n;
    if (1 <= n && n<=100){
        for (int i=0; i<n; i++) {
            cout << "Enter the volume fraction of orange juice in the " << i+1 << "-th drink (number between 0 and 100): \n";
            cin >> volume_fraction[i];
            if (0 <= volume_fraction[i] && volume_fraction[i]<=100){
                continue;
            }
            else {
                cout<< "Enter a number between 0 and 100: \n";
                cin >> volume_fraction[i];
            }
        }
    }
    else {
        cout << "Enter a number between 1 and 100";
    }

    for (int i=0; i<n ;i++){
        volume_fraction_sum += volume_fraction[i];
    }

    cout << "\n\nThe number of orange-containing drinks: "<< n;
    cout <<"\nThe volume fraction of orange juice in the drinks: ";
    for (int i=0; i<n ;i++){
        cout << volume_fraction[i]<< " ";
    }
    final_volume_fraction=(volume_fraction_sum / (n*100))*100;
    cout << "\nThe final volume fraction : "<< final_volume_fraction;

    return 0;

    

}