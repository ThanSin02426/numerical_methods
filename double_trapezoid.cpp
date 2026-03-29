#include<bits/stdc++.h>
using namespace std;
using ll = double;

ll fxn(ll x, ll y){
    return x * x + y * y;
}

ll solve(ll a, ll b, ll c, ll d, int m, int n) {
    ll hx = (b - a) / m;
    ll hy = (d - c) / n;

    vector<vector<ll>> f(n + 1, vector<ll>(m + 1));
    for(int i = 0; i <= n; i++){
        for(int j = 0; j <= m; j++){
            f[i][j] = fxn(a + j * hx, c + i * hy);
        }
    }

    ll integ = 0;
    for(int i = 0; i <= n; i++){
        for(int j = 0; j <= m; j++){
            ll cf = 4.0;
            if(i == 0 || i == n){
                cf *= 0.5;
            }
            if(j == 0 || j == m){
                cf *= 0.5;
            }
            integ += cf * f[i][j];
        }
    }
    return (hx * hy / 4.0) * integ;
}

int main(){
    cout << fixed << setprecision(10);

    ll a = 0, b = 2, c = 0, d = 2;
    ll gv = 10.67;
    ll av = 32.0 / 3.0;

    int m_a = 4, n_a = 4;
    ll ap_a = solve(a, b, c, d, m_a, n_a);

    cout << "Approximate value (m=4, n=4): " << ap_a << endl;
    
    ll er_b = (abs(gv - ap_a) / gv) * 100.0;
    cout << "Percent relative error " << er_b << "%" << endl;

    ll t_err = 1e-5;
    int m = 1;
    ll c_ap = 0;
    ll c_err = 100.0;

    while(c_err >= t_err){
        m++;
        c_ap = solve(a, b, c, d, m, m);
        c_err = (abs(gv - c_ap) / gv) * 100.0;
    }

    cout << "Iteration stopped at m = n = " << m << endl;
    cout << "Approximate value: " << c_ap << endl;

    return 0;
}