#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int s; //starting point of Sam's house location.
    int t; //ending location of Sam's house location.
    int a; //location of the Apple tree.
    int b; //location of the Orange tree.
    int n; //apple vector size 
    int m; //Orange vector size
    int number_of_in_apple=0;
    int number_of_in_orange=0; 
    vector<int> apple; //integer array, distances at which each apple falls from the tree
    vector<int> orange; //integer array, distances at which each orange falls from the tree.

    //taking info from user
    cout <<"Enter starting point of Sam's house location :";
    cin >> s;
    cout <<"\nEnter ending location of Sam's house location :";
    cin >> t;
    cout << "\nEnter location of the Apple tree: ";
    cin >> a;
    cout << "\nEnter location of the Orange tree: ";
    cin >> b;
    cout << "\nEnter fallen-apple number & fallen-orange number : ";
    cin >> n >> m;

    cout << "\nEnter fallen-apple locations: ";
    for(int i=0; i<n ; i++){
        int var=0; //store location to save in vector
        cin >> var;
        apple.push_back(var);
    }
    cout << "\nEnter fallen-orange locations: ";
    for(int i=0; i<m ;i++){
        int var=0; //store location to save in vector
        cin >> var;
        orange.push_back(var);
    }

    //find fallen-fruit location relative to sam's house
    for(int i=0; i<n ; i++){
        //cout << a+apple[i] <<endl; test
        if ((a+apple[i])>=s && (a+apple[i])<=t ){
            number_of_in_apple++;
        }
    }
    for(int i=0; i<m ; i++){
        //cout << b+orange[i] << endl; test
        if ((b+orange[i])>=s && (b+orange[i])<=t ){
            number_of_in_orange++;
        }
    }

    //printing results
    cout << "\nIn-apple: " << number_of_in_apple;
    cout << "\nIn-orange: " << number_of_in_orange;

  
    return 0;
}