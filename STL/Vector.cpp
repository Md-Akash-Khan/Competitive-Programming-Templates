#include<bits/stdc++.h>
using namespace std;

int main()
{
    /*
    vector<int> v;
    v.push_back(4);
    v.push_back(5);
    v.push_back(2);

    //v[2]=10;

    //cout<< v[1] <<endl;
    for(int i=0;i<v.size();i++) cout << v[i] <<" ";
        cout<< endl;
        */


    // take user input like array
  /*
    vector<int>v;
    int n; cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        v.push_back(a);
    }
    cout<<v.size()<<endl;
   for(int i=0;i<v.size();i++)
    cout<< v[i] << " ";
    cout<< endl;
    */

    // Direct value assign
 /*
    vector<int>v={3,4,5,6};
    cout<<v.size()<<endl;
   for(int i=0;i<v.size();i++)
    cout<< v[i] << " ";
    cout<< endl;
    */

   // If you want to clear all the values of a vector
    /*
   vector<int>v={3,4,5,6,7};

   for(int i=0;i<v.size();i++) cout<<v[i]<< " ";
   cout<<endl;

   v.clear();

   cout<<v.empty(); // vector empty hole-1(true), otherwise-0(false)
     */
   // vector resize kora jaay
     /*
   vector<int>v={1,2,3,4,5};
   v.resize(8);
    cout<<v.size();// declare kora 5ta chara baki shob gulai zero hobe
   for(int i=0;i<v.size();i++) cout<<v[i]<< " ";
   cout<<endl;
   */

   // vector declaration as like Array
   /*
   vector<int> v(10); // initially shob zero thakbe
   for(int i=0;i<v.size();i++) cout<<v[i] << " ";
   cout<<endl;
   */

   // initially kono value set korte chaile
   /*
   vector<int> v(10,3);
   for(int i=0;i<v.size();i++) cout<<v[i]<< " ";
   cout<<endl;
     */

   // Copy a vector to another vector
  /*
   vector<int> v={1,2,3,4,5};
   vector<int> tmp;

   tmp=v; // array er moto index by index copy kora lage na

   cout<< tmp.size() <<endl;
   for(int i=0;i<tmp.size();i++) cout<< tmp[i] << " ";
   cout<< endl;
   */

   // Vector iterator
 /*
   vector<int> v={1,2,3,4};
   vector<int>::iterator it;

   for(it=v.begin();it!=v.end();it++) cout<< *it << " ";
   cout<< endl;
   */

   // alternative of for loop & iterator
   // for each loop
 /*
   vector<int>v={1,2,3,4};
  int a=0;
   for(auto u: v){
    cout<< u << " ";
    a+=u;
   }
   cout<< "Sum of the vector elements: "<< a <<endl;
   */
   // user zero na deya porjonto input nite bolle
 /*
   vector<int>v;
   int n;
   while(cin>> n){ // while(1 or true)

    if(n==0) break;
    v.push_back(n);
   }

   cout<< v.size() <<endl;
   for(auto u: v) cout<< u << " ";
   cout<< endl;
  */

  // (Non-decreasing order) vector sorting
 /*
 vector<int> v={4,7,1,3,9};

 sort(v.begin(),v.end());//

 for(auto u: v) cout<< u << " ";
 cout<<endl;
 */
 // majher or kichu selective element sort korte chaile
 /*
 vector<int> v={4,7,1,3,9};

 sort(v.begin()+1,v.end()-1);

 for(auto u: v) cout<< u << " ";
 cout<<endl;
 */

 // (Non-increasing) order
/*
 vector<int> v={4,7,1,3,9};

 sort(v.begin(),v.end(), greater<int>());

 for(auto u: v) cout<< u << " ";
 cout<<endl;
 */
// alternative way of greater
/*
 vector<int> v={4,7,1,3,9};

 sort(v.rbegin(),v.rend());

 for(auto u: v) cout<< u << " ";
 cout<<endl;
 */
 // Reverse of a vector
 /*
 vector<int> v={4,7,1,3,9};

 reverse(v.begin(),v.end());

 for(auto u: v) cout<< u << " ";
 cout<<endl;
 */
 // greater comparetor in array
 /*
 int a[]={2,3,4,5};
 sort(a,a+4,greater<int>());
 for(auto u: a) cout<< u << " ";
 cout<<endl;
 */

 // some random function
 /*
 vector<int>v={5,3,2,1};

 cout<< v.back() <<endl;// last element ta print korbe- 1
 v.pop_back();// last element ta delete korbe- 1
 cout<<v.back() <<endl;// now last element is- 2
 cout<< *v.begin() <<endl;// 1st element print korbe- 5
 */

 // Unique value show korbe
/*
 vector<int> v={1,2,3,3,4,4,4,9};
 sort(v.begin(),v.end());

 //{unique(v.begin(), v.end());
 //for(auto u: v) cout<< u << " ";// first a unique value show kore then
// porer value gulo randomly diye dibe just cz size puron kora lagbe
// best alternative of this is: using it's size}

int size= unique(v.begin(), v.end()) - v.begin();

cout<<size<<endl;
for(int i=0;i<size;i++) cout<< v[i] << " ";
 cout<<endl;
 */

 // Max-element and Min element- O(n){almost}

 // max- iterator return kore
 /*
 vector<int>v={1,5,9,2,7};
 vector<int>::iterator it= max_element(v.begin(), v.end());
 cout<<*it <<endl;// value print korte iterator use kora lagbe
 // index ber korte chaile
 int n= max_element(v.begin(), v.end())- v.begin();
 cout<<n<<endl;
 */
 // Min
 /*
 vector<int>v={1,5,9,2,7};
 vector<int>::iterator it= min_element(v.begin(), v.end());
 cout<<*it <<endl;
 int n= min_element(v.begin(), v.end())- v.begin();
 cout<<n<<endl;
 */
 // sort koreO easy ber kora jay kintu complexity O(nlog2n) hoye jaabe

 // 2D vector
 /*
 vector< vector<int>> v;
 vector<int> a1={2,3,4};
 vector<int> a2={2,3,4,5,6};
 v.push_back(a1);
 v.push_back(a2);

 for(auto u: v){
    for(auto g: u) cout<< g << " ";
    cout<<endl;
    */
    vector<int>v={1,5,9,2,7,0};
 int n= min_element(v.begin(), v.end())- v.begin();

 cout<< v[n] <<endl;

 }






