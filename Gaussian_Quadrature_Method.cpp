#include<bits/stdc++.h>
using namespace std;
using d = double;

d fxn(d x){
    return sin(0.78539816339*(x + 1));
}

// d LegendrePolynomials(d x, int n){
//     if(n == 0) return 1.0;
//     if(n == 1) return x;
//     return ((2*n-1)*x*LegendrePolynomials(x, n-1) - (n-1)*LegendrePolynomials(x, n-2)) / n;
// }

d integral_approximation(int n){
    vector<d> x(n), w(n);
    if(n == 2){
        x = {-0.5773502691896257, 0.5773502691896257};
        w = {1.0, 1.0};
    }
    else if(n == 3){
        x = {-0.7745966692414834, 0.0, 0.7745966692414834};
        w = {0.5555555555555556, 0.8888888888888888, 0.5555555555555556};
    }
    else if(n == 4){
        x = {-0.8611363115940526, -0.3399810435848563, 0.3399810435848563, 0.8611363115940526};
        w = {0.3478548451374538, 0.6521451548625461, 0.6521451548625461, 0.3478548451374538};
    }
    else if(n == 5){
        x = {-0.9061798459386640, -0.5384693101056831, 0.0, 0.5384693101056831, 0.9061798459386640};
        w = {0.2369268850561891, 0.4786286704993665, 0.5688888888888889, 0.4786286704993665, 0.2369268850561891};
    }
    d sum = 0.0;
    for(int i=0; i<n; i++){
        sum += w[i] * fxn(x[i]);
    }
    return sum;
}

int main(){
    d real_ans = 4 / 0.78539816339;
    int n = 5;
    for(int i=2; i<=n; i++){
        d ans = integral_approximation(i);
        cout << fixed << setprecision(6) << ans << endl;
        if(real_ans - ans < 0.00001) break;
    }
    return 0;

}