#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define endl '\n'
#define yes cout<< "YES" << '\n'
#define no cout<< "NO" << '\n'
#define optimize() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define pb push_back
#define pii pair<int,int>
#define all(v) v.begin(), v.end()
#define sz(v) (int)v.size()
#define forn(i,a,b) for(int i = int(a); i < int(b);i++)

bool comp ( const pair<int,int>&p1, const pair<int,int>&p2){
    if ( p1.first== p2.first) return(p1.second>p2.second);
    return (p1.first<p2.first);
}

// ------------------------- Mr. SWE ---------------------------------------------//


void dfs (int node, const vector<vector<int>>& graph, vector<bool>& visited, int& size){
    visited[node]=true;
    size++;

    for(auto neighbour:graph[node]){
        if(!visited[neighbour]){
            dfs(neighbour,graph,visited,size);
        }
    }

}


void solve() {
     int n,m;
     cin>> n >> m;

     vector<vector<int>>graph(n+1);
     vector<bool>visited(n+1,0);


     forn(i,0,m){

        int a,b;
        cin>> a >> b;

        graph[a].pb(b);
        graph[b].pb(a);
     }


     int largest=0;


     forn(i,1,n+1){
        if(!visited[i]){
            int size=0;
            dfs(i,graph,visited,size);
            largest=max(largest,size);
        }
     }


    cout<< largest << endl;

}
int main() {
    optimize();
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
