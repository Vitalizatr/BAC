#include "iostream"
#include "cmath"

using namespace std;

float f(double x){
    double e = exp(1);
    return pow(e,3*x) - 7*x - 0.5;
}

float metod(){

}
int main(){
    float a = 0;
    float b = 0.3;
    int n = 20;
    float e = a;
    float x = b;
    for(int i = 1;i<=n;i++){
        x = x - f(x)/(f(e) - f(x)) * (e-x);
        cout<< i<<" " << x <<endl;
    }
    return 0;
}