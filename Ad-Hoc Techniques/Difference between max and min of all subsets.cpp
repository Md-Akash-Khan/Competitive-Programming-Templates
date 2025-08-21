#include<bits/stdc++.h>
using namespace std;
#define ll long long


int main(){
    int n;
    cin>> n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>> v[i];
    }

    sort(v.begin(),v.end());

    ll mn=0,mx=0;

    int a=1;
    for(int i=0;i<n;i++){
        mx+=v[i]*a;
        a*=2;
    }

    a=1;
    for(int i=n-1;i>=0;i--){
        mn+=a*v[i];
        a*=2;
    }

    cout<< mx-mn << endl;
return 0;
}
