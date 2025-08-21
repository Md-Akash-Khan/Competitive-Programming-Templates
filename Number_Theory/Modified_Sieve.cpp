
const ll mx= 1e6+1; int m=11;
vector<ll>prime_factors(mx,0);
vector<vector<ll>>factorful_cnt(mx,vector<ll>(m,0));

void Modified_sieve() {

    for(ll i=2;i<mx;i++) {
        if(prime_factors[i]==0) {
            for(ll j=i;j<mx;j+=i) {
                prime_factors[j]++;
            }
        }
    }

    for(ll x=1; x<mx; x++) {
        for(ll k=0; k<=10; k++) {
            factorful_cnt[x][k]= factorful_cnt[x-1][k] + (prime_factors[x]== k);
        }
    }

}

void solve() {
     ll a,b,n; cin>> a >> b >> n;

     if(n==0 && a==1) {
        cout<< 1 << endl;
        return;
     }

     cout<< factorful_cnt[b][n] - factorful_cnt[a-1][n] << endl;


}
