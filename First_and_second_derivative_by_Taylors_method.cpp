#include<bits/stdc++.h>
using namespace std;
using d = double;
d fxn( d x){
    d y = -0.1*x*x*x*x,  z = -0.15*x*x*x,  a = -0.5*x*x,  b = -0.25*x,  c = 1.2;
    return y + z + a + b + c;
}
d real_fxn(d x){
    return -0.4*x*x*x - 0.45*x*x - x - 2.5;
}
d real_double_derivative(d x){
    return -2.4*x - 0.9;
}
d forward_diff(d x, d h){
    return (fxn(x+h) - fxn(x))/h;
}
d backward_diff(d x, d h){
    return (fxn(x) - fxn(x-h))/h;
}
d central_diff(d x, d h){
    return (fxn(x+h) - fxn(x-h))/(2*h);
}
d second_derivative(d x, d h){
    return (fxn(x+h) - 2*fxn(x) + fxn(x-h))/(h*h);
}
int main(){
    d x = 0.5, h = 0.25;
    cout<<fixed<<setprecision(6);
    cout<<"Forward Difference: "<<forward_diff(x,h)<<endl;
    cout<<"Backward Difference: "<<backward_diff(x,h)<<endl;
    cout<<"Central Difference: "<<central_diff(x,h)<<endl;
    cout<<"Real Value: "<<real_fxn(x)<<endl;
    d r = abs((real_fxn(x) - central_diff(x,h))/real_fxn(x))*100;
    cout<<"Relative Error: "<<r<<"%"<<endl;
    cout<<"Double Derivative by Taylor's Method: "<<second_derivative(x,h)<<endl;
    cout<<"Real Double Derivative: "<<real_double_derivative(x)<<endl;
    d r2 = abs((real_double_derivative(x) - second_derivative(x,h))/real_double_derivative(x))*100;
    cout<<"Relative Error: "<<r2<<"%"<<endl;
    return 0;
}