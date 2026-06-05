#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long sum=n*(n+1)/2;
    if(sum%2!=0){
        cout<<"NO"<<endl;
        return 0;
    }
    cout<<"YES"<<endl;
    vector<long long> set1,set2;
    long long half=sum/2;
    for(long long i=n;i>=1;i--){
        if(half-i>=0){
            set1.push_back(i);
            half-=i;
        }
        else{
            set2.push_back(i);
        }
    }
    cout<<set1.size()<<endl;
    for(size_t  i=0;i<set1.size();i++){
        cout<<set1[i]<<" ";
    }
    cout<<endl;
    cout<<set2.size()<<endl;
    for(size_t  i=0;i<set2.size();i++){
        cout<<set2[i]<<" ";
    }

    return 0;
}