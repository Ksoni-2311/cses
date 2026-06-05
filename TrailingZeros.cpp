#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int n;
    cin >> n;
    int ans=0;
    while (n>=0)
    {
        n-=5;
        if(n<100) ans++;
        if(n<1000 && n>=100) ans=ans+2;
        if(n<10000 && n>=1000) ans=ans+3;
        if(n<100000 && n>=10000) ans=ans+4;
        if(n<1000000 && n>=100000) ans=ans+5;
        if(n<10000000 && n>=1000000) ans=ans+6;
        if(n<100000000 && n>=10000000) ans=ans+7;
        if(n<1000000000 && n>=100000000) ans=ans+8;
        if(n<10000000000 && n>=1000000000) ans=ans+9;        
    }
    
    cout<<ans-1<<endl;
    return 0;
}