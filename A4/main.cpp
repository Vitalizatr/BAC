#include "iomanip"
#include "iostream"

using namespace std;

int main(){
    float x = 1.2312;
    cout << fixed << setw(10) << setprecision(0) << x << endl;
    return 0 ;
}