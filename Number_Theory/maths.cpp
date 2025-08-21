#include<bits/stdc++.h>
using namespace std;

int main(){

    // no. of divisors of n
    // O(n) time
       int n;
       cin>> n;

       int cnt =0;
       for(int i=1;i<=n;i++){
        if(n%i==0) cnt++;
       }

       cout<< cnt << endl;


 // O(root(n))- optimized

 // if i/m then (m/i)/m cz i*(m/i) <=n(m)
 // for any divisor that is smaller than root(n),there will be
 // a divisor that is greater than root(n)


    int n;
    ci>> n;
    int cnt=0;
    for(int i=1;i*i<=n;i++){
        if(n%i==0) cnt++;// i is a factor

        if(i!=n/i)
        cnt++;// since n/i is also a factor
    }
    cout<< cnt << endl;

  // count divisor for all numbers from 1 to n
  int cnt_div(int n){
    int cnt=0;
    for(int i=1;i*i<=n;i++){
        if(n%i==0) cnt++;// i is a factor

        if(i!=n/i)
        cnt++;// since n/i is also a factor
    }
    return cnt;
  }

  int n;
  cin>> n;
  for(int i=1;i<=n;i++){
    cout<< cnt_div(i)<<endl;
  }

 // iterate on multiples (instead of finding the factors of n
 // t.c: doen't exceed O(nlogn)
   int n;
   cin>> n;
   vector<int>div(n+1);

   for(int i=1;i<=n;i++){
    for(int j=2*i;j<=n;j+=i){
        div[j]++; // i is a divisor of j
    }
   }

   for(int i=1;i<=n;i++){
    cout << div[i] << endl;
   }


   // prime or not (2 .. root(n))
   bool checkprime(int n){
       if(n==0 || n==1) return false;

     for(int i=2;i*i<n;i++){
        if(n%i==0) return false;
     }

     return true;
   }
  // root(n), er moddhe kono ekta factor thakbei.
  // tai root porjonto check korlei hoy.



  // sieve of eratosthens- O(nlog(log n)) // 10^7 porjonto precompute korte pari.
  // find prime numbers in a range
  int main(){
    int n;
    cin>> n;
    vector<int>prime(n+1,1);
    prime[0]=prime[1] =0;
    // i er all multiples false kore debo. means not prime
    for(int i=2;i*i<=n;i++) {
                // i<=n dilei hobe
        if(prime[i])
                //j=2*i, also okay
        for(int j=i*i;j<=n;j+=i){
            prime[j]=0;
        }
    }

    // prime[x] stores if x is prime or not
    // even better sol is linear sieve(advanced)

     // optimized sieve of eratosthens- O(nlog(log n))
  // find prime numbers in a range
    const int maxx=1e7+10;
vector<bool>prime(maxx+1,true);

void pre_compute() {
    prime[0]=prime[1]=false;

    for(int i=4;i<=maxx;i+=2) prime[i]=false;

    for(int i=3;i*i<=maxx;i++) {
        if(prime[i])
        for(int j=i*i;j<=maxx;j+=2*i)
        prime[j]=false;
    }
}


 // gec- greatest common divisor
 // co-prime numbers are numbers which don't have any common divisor
 // means gcd(a,b)=1;

 // euclidean gec algorithm- O(log(min(a,b))
 // gcd(a,b) = gcd(a,b-a) for 8 18
 //means gcd(a,b)=gcd(b%a,a)                         //  8 10 smae gcd
 int gec(int a,int b){
        if(a==0) {
                                return b;
                               }
                               return gcd(b%a,a);
}

 int main(){
   int a,b;
   cin>> a >> b;

   cout<< gcd(a,b) << endl;


 }

 // alternative __gcd() function. same complexity

 // Prime Factorizatin- O(root(n))
 // jekono num er smallest divisor ta always prime hobe
 // root(n), er moddhei jekono num er prime factor exist korbei

    vector<int>prime_factors;
    for(int i=2;i*i<=n;i++) {
        while(n%i==0) {
            prime_factors.push_back(i);
            n/=i;
        }
    }
// remaining je value ta theke jay, ota nijei ekta prime thake. jar karone for loop er moddhe r ota chole na
// she jonnoi eta indi. add korte hoy.
// jmn 24, etar jonno 2 2 2 and finally n=3 thake, so ota for loop e cholbe na, tai alada vabe add kore nilam.

    if(n > 1 ) {
        prime_factors.push_back(n);
    }


       return 0;
}
