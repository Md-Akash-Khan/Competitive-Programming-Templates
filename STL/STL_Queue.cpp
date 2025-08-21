#include<bits/stdc++.h>
using namespace std;

int main(){
     /*
        queue<int>q;

        q.push(1);
        q.push(2);
        q.push(3);
        q.push(4);
        cout<<q.size() << endl;
            while(!q.empty()){
        cout<< q.front() <<endl;
        q.pop();
            }
            */
  // dequeue- front a push and pop korte pari. also back thekei same
  // kaj kora jabe. back theke push & pop kora jabe.(queue te not pos)
  /*
  deque<int>dq;
  dq.push_front(1);
  dq.push_front(2);
  dq.push_front(3);
  dq.push_back(4);
  dq.push_back(5);

  cout<<dq.front() << " " << dq.back() << endl;
  dq.pop_back();
  cout<<dq.front() << " " << dq.back() << endl;
  dq.pop_front();
  cout<<dq.front() << " " << dq.back() << endl;

  cout<<dq.size()<<endl;
  cout<<dq.empty()<<endl;
  */

   // priority queue - log2(n) dijkstra algo theke thake

   // by default max value tar priority beshi
  /*
   priority_queue<int> q;

   q.push( 1);
   q.push( 2);
   q.push( 3);
   q.push( 4);
    while(!q.empty()){
    cout<<q.top() <<endl;
    q.pop();
    }
 cout<< q.size()<<endl;

 */
// choto theke boro- sort korte chaile. using comparator
 /*
      priority_queue<int,vector<int>,greater<int>> q;

   q.push( 1);
   q.push( 2);
   q.push( 3);
   q.push( 4);
    while(!q.empty()){
    cout<<q.top() <<endl;
    q.pop();
    }
    cout<<q.size()<<endl;
    */

    // pair
/*
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;

   q.push({1,2});
   q.push({2,3});
   q.push({2,4});
   q.push({4,4});
   q.push({3,4});
    while(!q.empty()){
    cout<<q.top().first << " "<<q.top().second <<endl;
    q.pop();
    }
    cout<<q.size()<<endl;

    // jodi 1st value ta boro theke choto but 2nd value ta choto
    // theke boro sort korte chai. tricks hocche 2nd value ta negative
    // kore debo.

*/
   priority_queue<pair<int,int>> q;
   q.push({1,-2});
   q.push({2,-3});
   q.push({2,-4});
   q.push({4,-4});
   q.push({3,-4});
    while(!q.empty()){
    cout<<q.top().first << " "<<q.top().second*-1 <<endl;
    q.pop();
    }


}

