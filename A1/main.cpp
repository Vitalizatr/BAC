#include <iostream>  // Использование угловых скобок вместо кавычек
#include <fstream>

using namespace std;


int n = 10;
int m = 5;
int arr[10][5];

int arb(int i){
    int suma = 0;
    for(int k = 0; k < m; ++k){
        suma+=arr[i][k];
    }
    return suma;
}

int main() {
    ifstream in;
    in.open("ass.in");
    if(in.is_open()){
        in >> n >> m;
        for(int i = 0; i < n; ++i){
            for(int j = 0;j < m; ++j){
                in >> arr[i][j];
            }
        }
    }

    int suma = 0;
    int min = 0;
    for( int i = 0; i< n;++i){
        int k = arb(i);
        suma +=k;
        if(arb(min) > k){
            min = i;
        }
    }

    in.close();
    ofstream out;
    out.open("ass.out");
    
    if (out.is_open()) {
        out << suma<<endl;
        out <<min+1<<endl;
    } 
    
    out.close();
    return 0;
}
