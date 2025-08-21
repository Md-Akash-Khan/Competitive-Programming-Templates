#include<bits/stdc++.h>
using namespace std;
int main(){
// multi set a elements gulo sorted thakbe but set er moto only unique
// value e kebol thakbe emn na.
/*
 multiset<int> s;

 s.insert(1);
 s.insert(1);
 s.insert(1);
 s.insert(1);
 s.insert(4);
 s.insert(4);
 s.insert(3);
 s.insert(3);// set and multiset er shob operation er complexity- log2(n)
 s.insert(2);
 s.insert(5);

 cout<< s.size() << endl;
 for(auto u: s) cout<< u << " ";
 cout<< endl;

 // erase- set er motoi total element theke sei specific value ta
 // erase kore felbe

  s.erase(1);// log2(n)
  for(auto u: s) cout<< u << " ";
  cout<< endl;
 */


 // ONly ekta occurance delete korte chaile
 // find use korte hobe. jeta muloto pointer return kore. shobar shamner
 // address tai point korbe. iterator use korte hobe find er sathe. cz
 // eta memory address define kore
 multiset<int> s;

 s.insert(1);
 s.insert(1);
 s.insert(4);
 s.insert(1);
 s.insert(3);
 s.insert(4);
 s.insert(1);
 s.insert(2);

 cout<< s.size() << endl;
 auto it=s.find(1);// iterator alada vabe define na kore aita use
                  // use korlei hoy
 s.erase(it);// memory address tai delete hoye gece
 cout<< "after erasing 1: " << endl;
  cout<< s.size() << endl;
 for(auto u: s)
    cout<< u << " ";
 cout<< endl;


}
