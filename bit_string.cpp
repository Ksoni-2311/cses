#include <bits/stdc++.h>
#define ll  long long
using namespace std;

int main() {
    int n;
    cin >> n;
    long long MOD = 1000000007;
    ll ans=2%MOD;
    while (n-->1)
    {
        ans=(ans*2)%MOD;
    }
    cout<<ans<<endl; 
    return 0;
}