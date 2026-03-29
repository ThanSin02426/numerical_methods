#include<bits/stdc++.h>
using namespace std;
using d = double; 

d newton_interpolation(d x0, d x1, d x2, d x3, d y0, d y1, d y2, d y3, d x){
    d a0 = y0;
    d a1 = (y1 - y0) / (x1 - x0);
    d a2 = ((y2 - y1) / (x2 - x1) - a1) / (x2 - x0);
    d a3 = (((y3 - y2) / (x3 - x2) - (y2 - y1) / (x2 - x1)) / (x3 - x1) - a2) / (x3 - x0);
    return a0 + a1 * (x - x0) + a2 * (x - x0) * (x - x1) + a3 * (x - x0) * (x - x1) * (x - x2);
}

int main(){
d x0 = 1, x1 = 4, x2 = 6, x3 = 5;
d y0 = 0, y1 = 1.386294, y2 = 1.791759, y3 = 1.609438;
d x = 2;
d y = newton_interpolation(x0, x1, x2, x3, y0, y1, y2, y3, x);
cout << "The interpolated value at x = " << x << " is y = " << y << endl;
d real = 0.6931472;
d error = abs(real - y)/real * 100;
cout << "The error is " << error << "%" << endl;
return 0;
}