#include "cmath"
#include "iostream"

using namespace std;

float f(float x){
    return x * log(x) - 3;
}
int main(){
    int n = 25;
    float a = 1;
    float b = 3.5;

    float k = 1;
    //cin >> k;
    
    float h = abs(b-a)/float(n);
    cout << h;
    float s = 0;

    for(int i = 1; i<= n; i++){
        float x_i = a + (h*i);
        float S_i = h * f(x_i);
        s+=S_i;
    }
    cout<<s * k;
    return 0 ;
}