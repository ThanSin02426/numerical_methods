#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
using ll = long double;

vector<ll> fxn(vector<ll> &a){
    vector<ll> r(3);
    r[0] = 3 * a[0] - cos(a[1] * a[2]) - 0.5;
    r[1] = a[0] * a[0] - 81 * (a[1] + 0.1) * (a[1] + 0.1) + sin(a[2]) + 1.06;
    r[2] = exp(-a[0] * a[1]) + 20 * a[2] + (10 * 3.14159 - 3) / 3;
    return r;
}

vector<vector<ll>> jacobian(vector<ll> &a){
    vector<vector<ll>> J(3, vector<ll>(3));
    J[0][0] = 3;
    J[0][1] = a[2] * sin(a[1] * a[2]);
    J[0][2] = a[1] * sin(a[1] * a[2]);
    
    J[1][0] = 2 * a[0];
    J[1][1] = -162 * (a[1] + 0.1);
    J[1][2] = cos(a[2]);
    
    J[2][0] = -a[1] * exp(-a[0] * a[1]);
    J[2][1] = -a[0] * exp(-a[0] * a[1]);
    J[2][2] = 20;
    
    return J;
}

vector<ll> gauss_elimination(vector<vector<ll>> &A, vector<ll> &b){
    int n = A.size();
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            double r = A[j][i] / A[i][i];
            for(int k = i; k < n; k++){
                A[j][k] -= r * A[i][k];
            }
            b[j] -= r * b[i];
        }
    }
    
    vector<ll> x(n);
    for(int i = n - 1; i >= 0; i--){
        x[i] = b[i];
        for(int j = i + 1; j < n; j++){
            x[i] -= A[i][j] * x[j];
        }
        x[i] /= A[i][i];
    }
    return x;
}

vector<ll> tolerance_check(vector<ll> &a, vector<ll> &b){
    vector<ll> res(3);
    for(int i = 0; i < 3; i++){
        res[i] = abs(a[i] - b[i]);
    }
    return res;
}

int main(){
    ll x1 = 0.1, x2 = 0.1, x3 = -0.1;
    vector<ll> a = {x1, x2, x3};
    while(true){
        vector<ll> f = fxn(a);
        vector<ll> a_old = a;
        vector<vector<ll>> J = jacobian(a);
        vector<ll> delta = gauss_elimination(J, f);
        for(int i = 0; i < 3; i++){
            a[i] -= delta[i];
        }
        vector<ll> check = tolerance_check(a, a_old);
        ll t = max(check[0], max(check[1], check[2]));
        if(t < 1e-8){
            break;
        }
    }
    cout << endl;
    
    for(auto val : a){
        cout << val << endl;
    }
    cout << endl;
    return 0;
}