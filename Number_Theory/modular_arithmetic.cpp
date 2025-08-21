#include<bits/stdc++.h>
using namespace std;

#define ll long long
// answer- mod 10^9+7
// ask u weather the ans is even or odd
/*
-- even or odd (mod 2)
 even+even=e
 odd+odd=odd
 e+o=o+e=odd

 e*e=e
 e x o =e
 o x o =o

 specific case of modular arithmetic

 (a+b)%m = ((a%m)+(b%m))%m
 (a*b)%m= ((a%m)*(b%m))%m
 (a-b)%m = ((a%m)-(b%m) +m) %m

*/

// Modular addition and multiplication
const int M=1e9+7;
    long long mod(long long x){
        return ((x%M + M)%M);
    }
    long long add(long long a, long long b){
        return mod(mod(a)+mod(b));
    }
    long long mul(long long a, long long b){
        return mod(mod(a)*mod(b));
    }

//

// Binary Exponentiation
int findpow(int a, int b) {
    // O(logb) instead of O(b)
    if(b==0) return 1;
    if(b==1) return a;

    int x = findpow(a,b/2);
    int ans=0;

    if(b%2==1) ans = x*x*a;
    else ans = x*x;

     return ans;
 }

  // Binary Exponentiation- is a trick which allows to calculate
  // a^n using only O(logn) multiplications instead of O(n) required by the naive approach.

   ll pw(int a, int b, int m){
         if(b == 0) {
          return a%m;
          }

         if(b % 2 == 0){
            int t= pw(a, b / 2, m);
            return (1ll * t * t %m);
         }
         else {
            int t= pw(a,(b-1) / 2, m);
            t=( 1ll* t * t)%m;
            return (1ll * a * t %m);

         }
   }

   int inverse(int x,int m){
      return pw(x,m-2,m);
   }

  int main(){
      int a,b,m;
      cin>> a >> b >> m;
      //cout<< pw(a,b,m);
      // division under mod

      int res1=(a/b)%m;

      a%=m;

     int inv_b= inverse(b,m);
     int res2=a*inv_b%m;

     cout<< res1 << " " <<  res2;


// combinatorics - ncr uisng factorial

int fact[N],invfact[N];
void init(){
   int p=prime;

}
      return 0;
  }
