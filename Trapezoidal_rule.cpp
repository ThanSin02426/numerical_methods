#include<bits/stdc++.h>
using namespace std;
using d = double;

d fxn(d x){
    return sin(x);
}

d trapizoidal(d a, d b, d h){
    return (h*(fxn(a)+fxn(b))) / 2.0;
}

int main(){
    d a, b;
    long long n;
    cin >> a >> b >> n;
    d h = (b-a)/n;
    d sum = 0.0;
    for(int i=1; i<n; i++){
        sum += fxn(a+i*h);
    }
    d result = trapizoidal(a, b, h) + h*sum;
    cout << fixed << setprecision(6) << result << endl;
    return 0;
}