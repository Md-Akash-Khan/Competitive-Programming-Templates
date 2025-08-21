 #include<bits/stdc++.h>
using namespace std;

const int N = 2e5 + 9;
long long pref[N];
int a[N];

int main(){
   int n,q;
   cin>> n >> q;

   for(int i=1;i<n;i++){
    cin>> a[i];
   }

    pref[0]=a[0];
   for(int i=1;i<n;i++){
    pref[i]=pref[i-1]+a[i];
   }

   while(q--){
    int a;
    cin>> a;
    cout<< pref[a] << endl;
   }

   return 0;
}


// 0 index
/*
int main(){
       int n,q;
       cin>> n >> q;

       for(int i=0;i<n;i++){
        cin>> a[i];
       }

       pref[0]=a[0];

       for(int i=1;i<n;i++){
        pref[i]=pref[i-1]+a[i];
       }

       while(q--){
        int l,r; cin>> l >> r;


        if(l==0) cout<< pref[r] << endl;
        else
            cout<< pref[r]-pref[l-1] << endl;


}
}
*/



