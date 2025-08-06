#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
using namespace std;

int Diagonal_Difference ( int matrix_size){
    int n= matrix_size; //rows
    int m= matrix_size; //column
    int LCS=0; // Left Column Sum
    int RCS=0; // Right Column Sum
    int matrix[n][m];
    cout << "write down your matrix: "; 
    // for loop to fill matrix
    for (int i=0; i<n ; i++ ){
        for (int j=0; j<m ; j++){
            cin >> matrix[i][j];
        }
    }
    // left Diagonal sum
    for (int i=0; i<n ; i++ ){
        for (int j=0; j<m ; j++){
            if (i==j){
                LCS+= matrix[i][j];
            }
        }
    }
    //Right Diagonal sum
    int loops=1;
    for (int i=0; i<n ; i++ ){
        for (int j=0; j<m ; j++){
            if (j==(matrix_size-loops)){
                RCS+= matrix[i][j];
            }
        }
        loops++;
    }
    
    return abs(LCS-RCS);
    
}

int main(){

    int matrix_size;
    int absolute_difference=0; 
    cout << "Enter matrix size :  ";
    cin >> matrix_size;
    absolute_difference = Diagonal_Difference (matrix_size);
    cout << "\nThe out put:  " << absolute_difference;


    return 0;
}