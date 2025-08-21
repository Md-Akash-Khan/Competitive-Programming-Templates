 #include<bits/stdc++.h>
using namespace std;
#define endl '\n'
//#define ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int main(){
// jekono value(long-bigger value,negative) index hishebe use korte parbo
// kichu student er id and name rakhte chacci sei khetre-(below)
// even string o index a use korte parbo( a[akash]=1;k[khan]=2)

map<int,int> id;
id[12]=12;
/*
 map<string,int> id;// 1st data type ta index and 2nd ta tar value
 map<string,string> gender;
 id["AKash"]=138;
 id["Sumon"]=155;
 id["Pappu"]=45;

 gender["Akash"]="male"; // log2(n)
 gender["Sumon"]="Undefined";
 gender["Pappu"]="Not Sure";
 cout<< id["Pappu"] << " "<< gender["Sumon"] << endl;
*/

// count frequency of large value.But eto boro value to r array hishebe declare korte parbo na
// tai map use korte hobe
/*
 vector<long long>v={1,1111100000,555553333344444,1111100000};
 map<long long, int> count;
 for(int i=0;i<v.size();i++)
    count[v[i]]++;
    count[v[i]]++;

 cout<< count[1111100000] <<endl; // log2(n) - access & insert shob log2(n) time nibe
*/

// Map hocce list of pair. so index .first diye acces kora jabe and
// .second use kore index er value pawa jabe. and aita sorted list hoye print hobe.
 /*
 vector<long long>v={222233,88888,222233,88888,1,1,1,1};
 map<long long,int> count;

 for(auto u: v) count[u]++;

 for(auto u: count)
    cout<< u.first << " " << u.second << endl;
*/

// find the unique values from a vector/array
 ///*
 map<int,bool> visited;//unordered_map<int,bool>vis; eta likhle sorted
                       // way te show korbe na. random order a print hobe
 vector<int> v={2,2,1,1,3};
 for(auto u:v) visited[u]=1;

 for(auto u:visited)
    cout << u.first << " " << u.second << endl;
 //*/
map<int,bool> visited;

vector<int> v={1,2,3,4};
for(auto u:v) visited[u]=1;
 // user input- n number of students name and id
 /*
 map<string,int>id;

 int n;
 cin>> n;
 for(int i=0;i<n;i++){
    string s;
    int d;
    cin >> s >> d;
    id[s]=d;
 }
 */

 // koyta unique value ache- map er size print korlei ber hobe
 /*
 map<string,int>id;
 id["Akash"]=138;
 id["Sumon"]=155;
 id["Pappu"]=23;
 id["Akash"]=139;

 cout<< id.size() << endl;
 */

 //
 return 0;
}
