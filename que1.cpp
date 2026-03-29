#include<bits/stdc++.h>
using namespace std;
using d = double;

d lagrange_interpolation(d x[], int i, d X){
    d result = 1;
    for(int  j=0; j<3; j++){
        d term = 1;
        if(j != i){
            term = (X - x[j]) / (x[i] - x[j]);
        }
    result *= term;
    }
    return result;
}

int main(){
    d x[] = {0, 1, 2};
    d l0 = lagrange_interpolation(x, 0, 1.5);
    d l1 = lagrange_interpolation(x, 1, 1.5);
    d l2 = lagrange_interpolation(x, 2, 1.5);
    cout << "L(1.5) = " << l0 << " " << l1 << " " << l2 << endl;
    return 0;
}