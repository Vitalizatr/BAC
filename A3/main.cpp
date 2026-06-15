
#include "iostream"
#include "fstream"
#include "cmath"
int n = 100;
int arr[100];
using namespace std;

double tb( double m){
    m = min((m *0.01),25.0);
    return m;
}
int main(){
    ifstream in("ass.in");
    if(in.is_open()){
        in >>n;
        for(int i = 0; i < n;++i){
            in >> arr[i];
        }
    }
    in.close();

    int popa = 0;
    double suma =0;
    for(int i = 0;i<n;++i){
        double k = tb(arr[i]);
        cout<<k<<endl;
        suma+=k;
        if(k >= 25){
            popa++;
        }
    }

    


    ofstream out("ass.out");
    if(out.is_open()){
        out << popa<<endl<<suma;
    }
    out.close();
    return 0;
}