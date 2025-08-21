#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

/*
int main() {
optimize();
/*
pair<int,int>p;
 p.first=4;
 p.second=5;

 cout<<p.first <<endl <<p.second<<endl;
 cout<<"Sum is: "<<p.first+p.second<<endl;

 // pair of vctor/ direct pair declaration.

  pair<int,int> s={3,4};

cout<<s.first<< " "<< s.second<<endl;
*/
/*
pair<string,vector<int>> p;

p.first="AKash";
p.second={1,2,3,4};
cout<<p.first<<endl;
for(auto u: p.second) cout<<u<<" "<<endl;
cout<<endl;
*/
/*
// Make pair function- pair normal variable er moto kaj korte parbo
pair<int,int>p;
p=make_pair(4,5);
cout<<p.first<<" "<<p.second<<endl;

// direct declaration of pair of vector types

pair<string,vector<int>> s;

s={"Akash",{1,2,3,4}};

cout<<s.first<< " " <<p.second.size()<<endl;
for(auto u: s.second)
    cout<<u<< " "<<endl;
cout<<endl;
*/
// compare two pair(min,max function)
/*
pair<int,int>p1,p2;

p1={3,4};
p2={1,2};

pair<int,int>p=min(p1,p2);

cout<<p.first<< " " <<p.second<<endl;
cout<<endl;
*/

 // vector of pair(and sorting)
/*
 vector<pair<int,int>> p;
 p.push_back({1,2});
 p.push_back({3,4});
 p.push_back({4,5});
 p.push_back({6,7});
 p.push_back({6,2});

 sort(p.begin(),p.end());// increasing order
 for(auto u: p)
    cout<<u.first<< " " <<u.second<<endl;
 cout<<endl;


 vector<pair<int,int>> q;
 q.push_back({1,2});
 q.push_back({3,4});
 q.push_back({4,5});
 q.push_back({6,7});
 q.push_back({6,2});

 sort(q.rbegin(),q.rend());// decreasing order
 for(auto u: q)
    cout<<u.first<< " " <<u.second<<endl;
 cout<<endl;


 // array of pair

 pair<int,int>p[]={{1,2},{3,4},{4,5}};

 sort(p,p+3);
 for(int i=0;i<3;i++) cout<<p[i].first<< " "<<p[i].second<<endl;
 cout<<endl;
*/
 // compare two different data-type in a vector
/*
 vector<pair<string,int>>v;
 v.push_back({"Akash",18});
 v.push_back({"Sumon",21});
 v.push_back({"Akash",21});
 v.push_back({"Pappu",21});
 v.push_back({"moon",21});
 v.push_back({"Pappu",21});

 sort(v.begin(),v.end());

 for(auto u: v)
    cout<<u.first<< " "<<u.second<<endl;
 cout<<endl;
 */

 // koyta unique value ache vector of pair a
/*
 vector<pair<string,int>>v;
 v.push_back({"Akash",18});
 v.push_back({"Sumon",21});
 v.push_back({"Akash",21});
 v.push_back({"Pappu",21});
 v.push_back({"moon",21});
 v.push_back({"Pappu",21});

 sort(v.begin(),v.end());
 int sz=unique(v.begin(),v.end())- v.begin();

 for(int i=0;i<sz;i++)
    cout<<v[i].first<< " "<<v[i].second<<endl;
 cout<<endl;
 */

 // comparative sort(manual sort)-rankLia
/*
 bool comparative_agent(const pair<int,int>&p1,const pair<int,int>&p2){

 if(p1.first>p2.first) return 1;
 else if(p1.first == p2.first) return (p1.second<p2.second);

 return 0;
 }
int main(){
 vector<pair<int,int>>p;
 p={{4,120},{5,12},{4,122},{3,567}};
 sort(p.begin(),p.end(),comparative_agent);

 for(auto u:p){
    cout<<u.first << " " <<ut.second<<endl;
 }

}
*/
// alternative way of comparative sort

// jei value tar jonno simple sort function use kore sort kora jacce na oita negative kore dilei
// simple sort function use kore kaj kora jabe. jmn oi problem a
// no.of solved problem ta ulta order follow kortece tai etake - korlei hobe
/*
int main() {

   int n,k;
   cin>> n >>k;
   vector<pair<int,int>> v(n);
   for(int i=0;i<n;i++){
    cin>> v[i].first >> v[i].second;
    v[i].first *=-1;
   }

   sort(v.begin(),v.end());
   int count=0;
   for(auto u:v){
    if(u == v[k-1]) count++;
   }
   cout<< count<<endl;
return 0;
}
*/

int main(){
    int n;
    cin>> n;
vector<pair<int,int>>v(n);
for(int i=0;i<n;i++){
    cin>> v[i].first >> v[i].second;

}
for(int i=0;i<n;i++){


int note= max_element(v[i].second.begin(),v[i].second.end()) - v[i].second.begin();

}
cout<<note<<endl;
}
