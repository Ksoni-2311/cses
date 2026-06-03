#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for(long long k=1;k<=n;k++){
        if(k==1){
            cout<<0<<endl;
            continue;
        }
        if(k==2){
            cout<<6<<endl;
            continue;
        }
        long long unsafe_moves=2*2*(k-1)*(k-2);
    long long total_moves=(k*k)*((k*k)-1)/2;

    long long safe_moves=total_moves-unsafe_moves;
    cout<<safe_moves<<endl;
    }
    return 0;
}