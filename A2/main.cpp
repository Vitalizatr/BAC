#include "iostream"
#include "fstream"

int n = 30;
int arr[30][2];

using namespace std;


int pc(int i){
    if(arr[i][0] == 0 || arr[i][1] == 0){
        return 0;
    }
    return arr[i][0] + arr[i][1];
}
int main() {
    ifstream in("ass.in");
    if(in.is_open()){
        in >> n;
        for(int i = 0; i< n;++i){
            in >> arr[i][0] >> arr[i][1];
        }
    }
    in.close();
    int suma,max = 0;

    for( int i = 0;i < n; ++i){
        int k = pc(i);
        if(k > 0){
            suma++;
            if(max < k){
                max = k;
            }
        }
    }



    ofstream out("ass.out");

    if(out.is_open()){
        out << suma<<endl<<max;
    }
    out.close();
    return 0;
}