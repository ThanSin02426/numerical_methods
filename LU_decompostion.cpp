#include<bits/stdc++.h>
using namespace std;
using d = double;

vector <vector<d>> Lower(const vector<vector<d>> &A){
    int n = A.size();
    vector<vector<d>> L(n, vector<d>(n, 0.0));

    for(int i = 0; i < n; i++){
        L[i][i] = 1.0;
        for(int j = 0; j < i; j++){
            d s = 0.0;
            for(int k = 0; k < j; k++){
                s += L[i][k] * A[k][j];
            }
            L[i][j] = (A[i][j] - s) / A[j][j];
        }
    }
    return L;
}
vector <vector<d>> Upper(const vector<vector<d>> &A){
    int n = A.size();
    vector<vector<d>> U(n, vector<d>(n, 0.0));

    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            d s = 0.0;
            for(int k = 0; k < i; k++){
                s += A[i][k] * U[k][j];
            }
            U[i][j] = A[i][j] - s;
        }
    }
    return U;
}
vector<vector<d>> multiply(const vector<vector<d>> &A, const vector<vector<d>> &B){
    int n = A.size();
    vector<vector<d>> C(n, vector<d>(n, 0.0));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            for(int k = 0; k < n; k++){
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return C;
}
vector<d> y_1(const vector<vector<d>> &L, const vector<d> &b){
    int n = L.size();
    vector<d> y(n, 0.0);

    for(int i = 0; i < n; i++){
        d s = 0.0;
        for(int j = 0; j < i; j++){
            s += L[i][j] * y[j];
        }
        y[i] = b[i] - s;
    }
    return y;
}
vector<d> y_2(const vector<vector<d>> &U, const vector<d> &y){
    int n = U.size();
    vector<d> x(n, 0.0);

    for(int i = n - 1; i >= 0; i--){
        d s = 0.0;
        for(int j = i + 1; j < n; j++){
            s += U[i][j] * x[j];
        }
        x[i] = (y[i] - s) / U[i][i];
    }
    return x;
}
int main(){
    vector<vector<d>> A = {
        {3, -0.1, -0.2},
        {-0.1, 7, 0.3},
        {0.3, -0.2, 10}
    };
    vector<vector<d>> L = Lower(A);
    vector<vector<d>> U = Upper(A);
    vector<vector<d>> LU = multiply(L, U);
    
    cout << "Product of L and U is: " << endl;
    for(int i = 0; i < 3; i++){ 
        for(int j = 0; j < 3; j++){
            cout << LU[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    vector<d> y1 = y_1(L, {1, 0, 0});
    vector<d> y2 = y_1(L, {0, 1, 0});
    vector<d> y3 = y_1(L, {0, 0, 1});
    
    vector<d> x1 = y_2(U, y1);
    vector<d> x2 = y_2(U, y2);
    vector<d> x3 = y_2(U, y3);
    
    cout << fixed << setprecision(6);
    cout << "Inverse of matrix A is: " << endl;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(i == 0){
                cout << x1[j] << " ";
            }
            else if(i == 1){
                cout << x2[j] << " ";
            }
            else{
                cout << x3[j] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}