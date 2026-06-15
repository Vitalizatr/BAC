#include "iostream"
#include "cmath"

using namespace std;

float f(float x){
    return 7 - 0.22 * pow(x-8,2);

}

float metod(int n , float a, float b){
    for(int i = 0;i<n;i++){
        float c = (a+b)/2;
        if(f(c) == 0) return c;
        if(f(a) * f(c) > 0) a = c;
        else b = c;
    }
    return (a+b)/2;
}
int main(){
    float a = 1;
    float b = 8;
    int n = 30;
    cout << metod(n,a,b);
    return 0;
}