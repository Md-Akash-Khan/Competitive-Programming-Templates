#include<bits/stdc++.h>
using namespace std;
//set<char>s;
//cout<< string(s.begin(),s.end());
int main() {
// set er moddhe je elements e dei na kno, set elements gula always sorted kore fele r only
// unique value gula thakbe sorted obosthay.
 /*
 set<int>s={1,1,1,1,3,4,6,2,5,5,5};

 cout<< s.size() << endl;
 for(auto u: s)
    cout<< u << " ";
 cout << endl;

 // iterator use kore print kora

 set<int>sa={1,2,3,1,1,1,5,7,4,4,4};

 cout<< sa.size() << endl;

 set<int>:: iterator it;
 for(it=sa.begin();it!=sa.end();it++) cout<< *it << " ";
 cout<< endl;

 sa.clear();
 cout<< sa.empty() << endl;
*/

// set a elements insert korar way
 /*
 set<int>s={1,2,1,1,3,5,3,5,2,5,4,4,4};

 s.clear();

 s.insert(2);// log2(n)
 s.insert(2);
 s.insert(2);
 s.insert(1);
 s.insert(3);
 s.insert(3);
 s.insert(5);
 s.insert(1);

 cout<< s.size() << endl;
 for(auto u: s) cout<< u << " ";
 cout<< endl;

 // count function

 cout<< s.count(1) << endl;//count 1 e hobe. cz ekta element 1bar e thake
 //kintu jei value ta set a nai oitar count 0 dekhabe.

 cout<< s.count(4) << endl;// 4 set a nai . so, zero ashbe
 */

 // 1st element print kora
 /*
 set<int> s;

 s.insert(2);
 s.insert(1);
 s.insert(1);
 s.insert(2);
 s.insert(3);

 cout<< *s.begin() << endl;
 // s.begin+1/ - kore specific ekta index er value print kora jayna.
 // but aitar onno ekta way ache. set -- / ++ kaj kore.

 // last element print kora
 cout<< *(s.rbegin()) << endl;// or --/++ use kore

 cout<< *(--s.end()) << endl;

 // element delete kora
 s.erase(2);
 cout << s.size() << endl;
 for(auto u: s) cout<< u << " ";
 cout<< endl;

 // first and last element delete kora

 set<int>se;
 se.insert(5);
 se.insert(3);
 se.insert(1);
 se.insert(2);
 se.insert(4);

 se.erase(se.begin());
 se.erase(--se.end());
 for(auto u: se) cout<< u << " ";
 cout<< endl;
*/
/*
 set<string>s;

 s.insert("AKash");
 s.insert("Akash");
 s.insert("akash");
 s.insert("Sumon");
 s.insert("sumon");

 cout<< s.size() << endl;
 for(auto u: s) cout<< u << endl;
*/

// set of pairs
 /*
 set<pair<int,int>>s;

 s.insert({5,6});
 s.insert({4,8});
 s.insert({3,5});
 s.insert({1,4});
 s.insert({2,3});

 cout<< s.size() << endl;
 for(auto u: s)
 cout<< u.first << " " << u.second << endl;

// reverse order a sort kora set a
// for int
 set<int,greater<int>> rev;
 rev.insert(100);
 rev.insert(400);
 rev.insert(200);
 rev.insert(300);
 for(auto u:rev)
    cout<< u << " ";
  cout<< endl;

// for string

 set<string,greater<string>>str;

 str.insert("Akash");
 str.insert("Sumon");
 str.insert("Pappu");
 str.insert("Akash");
 for(auto u: str)
 cout<< u << endl;
 cout<< endl;
 // for set of pair

 set<pair<int,int>,greater<pair<int,int>>> pa;

 pa.insert({1,2});
 pa.insert({5,4});
 pa.insert({3,9});

 for(auto u: pa)
 cout<< u.first << " " << u.second <<endl;
 cout<< endl;

 // unordered set declaration- ekhane set ta sorted thakbe na.just
 // randomly thakble. eta unique korbe kintu sort korbe na
 cout<< "unordered set: " << endl;
 unordered_set<int> us;

 us.insert(5); // complexity of unordered set
 us.insert(4); // average case: O(1)
 us.insert(1); // worst case: O(n)
 us.insert(2);

 for(auto u: us) cout << u << " ";
 cout<< endl;
 */
// find an element from a set- iterator use korte hobe.cz searches the
//container for an element equivalent to val and returns an iterator
//to it if found, otherwise it returns an iterator to set::end.
 set<int>s={12,21,34,56};
 set<int>::iterator it;

 it=s.find(12);
 s.erase(it);

 cout<< s.size() << endl;
 for(auto u: s) cout<< u << " ";
 cout<< endl;



return 0;
}
