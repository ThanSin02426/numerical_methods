#include<bits/stdc++.h>
using namespace std;
using d = double;

d fxn(d x){
    return sin(x);
}

d simpson(d a, d b, d h){
    return (h*(fxn(a)+fxn(b))) / 3.0;
}

int main(){
    d a, b;
    int n;
    cin >> a >> b >> n;
    if(n % 2 != 0){
        cout << "n must be even" << endl;
        return 0;
    }

    d h = (b-a)/n;
    d sum = 0.0, sum2 = 0.0;
    for(int i=1; i<n; i+=2){
        sum += fxn(a+i*h);
    }
    sum*=4;
    for(int i=2; i<=n; i+=2){
        sum2 += fxn(a+i*h);
    }
    sum += 2*sum2;
    d result = simpson(a, b, h) + (h/3.0)*sum;
    cout << fixed << setprecision(6) << result << endl;
    return 0;
}