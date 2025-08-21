#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5;
int parent[N];
int sizee[N];

void make(int v) {
    parent[v]= v;
    sizee[v] = 1;
}

int find(int v) {
     if( v == parent[v]) return v;

     // path compression
     return parent[v]=find(parent[v]);
}


void Union(int a, int b) {
     a = find(a);
     b = find(b);

     if(a != b) {
        // union by size
         if(sizee[a] < sizee[b])
            swap(a,b);
        parent[b] = a;
        sizee[a]+= sizee[b];
     }
}

int main() {
    int n,k; cin>> n >> k;

    for(int i=1;i<=n;i++) {
        make(i);
    }

    while(k--) {
        int u,v; cin>> u >> v;
        Union(u,v);
    }


    // no. of roots
    int countOf_connected_component=0;
    for(int i=1;i<=n;i++) {
        if( find(i)==i ) countOf_connected_component++;
    }

    cout<< countOf_connected_component << endl;
return 0;
}

// temp:
class DSU {
public:
   vector<int>parent,sizee;

DSU(int v) {
    parent.resize(v+1);
    sizee.resize(v+1);
    for(int i=1;i<=v;i++) {
    parent[i]= i;
    sizee[i] = 1;
    }
}

int findd(int v) {
     if( v == parent[v]) return v;

     // path compression
     return parent[v]=findd(parent[v]);
}


void Union(int a, int b) {
     a = findd(a);
     b = findd(b);

     if(a != b) {
        // union by size
         if(sizee[a] < sizee[b])
            swap(a,b);
        parent[b] = a;
        sizee[a]+= sizee[b];
     }
}

};
