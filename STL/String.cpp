#include<bits/stdc++.h>
using namespace std;

int main() {
    // concetenation
   /*
    string s="akash";
    cout<<s.size()<<endl;
    s+=' ';
    s+="Khan";
    cout<< "The name is: "+s<<endl;
    // index wise o print kora jabe
    cout<<s[0] <<" "<<s[1] << " "<<s[3]<<endl;
    */

    // compare 2 string- O(N)
 /*
    string s1="Akash",s2="Khan";
    if(s1==s2) cout<< "Equal";
    else cout<<"not equal"<<endl;
    // reverse

    reverse(s1.begin(),s1.end());

    cout<< s1 << endl;
  */

  // Palindrome check
 /*
  string s="abba";

  string tmp=s;

  reverse(tmp.begin(), tmp.end());

  if(s==tmp) cout<< "Palindrome";
  else cout<< "Not palindrome";

*/

// cin,cout- faster korar way

/*
   ios_base::sync_with_stdio(0);
   string s[10];

   cin>> s[0];
   cout<< s[0] <<endl;

   cin>> s[1];
   cout<< s[1] <<endl;

   cin>> s[2];
   cout<< s[2] <<endl;
   cin>> s[3];
   cout<< s[3] <<endl;
   cin>> s[4];
   cout<< s[4] <<endl;
   cin>> s[5];
   cout<< s[5] <<endl;
   cin>> s[6];
   cout<< s[6] <<endl;
   cin>> s[7];
   cout<< s[7] <<endl;
   cin>> s[8];
   cout<< s[8] <<endl;
   cin>> s[9];
   cout<< s[9] <<endl;

*/
/*
// iterator use kore string print kora

   string s="Akash Khan";

   string:: iterator it;

   for(it=s.begin();it!=s.end();it++){
    cout<< *it;
   }

   */
    /*
  // Palindrom check

  //string s="abba";
  string s;
  getline(cin,s);
  string temp=s;

  reverse ( s.begin(), s.end());

  if(s==temp) cout<< "Palindrom"<< endl;
  else cout<< "Not palindrom" << endl;

  // getline previous input neyar porer enter ta input hishebe niye
  //nite pare tai 1st a cin diye 1st charactar ta nibo then getline
  //use kore baki string tuko
*/

/*
  // int to string

  int a=123;

  string s=to_string(a);

  s[0]='2';

  cout<< s << endl;

   // string to int

   string ss="1234";
   int aa= stoi( ss );

   cout<< aa << endl;
   ++aa;
   cout<< aa << endl;
  */

  // isupper, islower, toupper, tolower, isspace function

  char c='A';
  bool b=isupper(c);
  cout<< b << endl;

  char C='a';
//  bool bb=islower(C);
  cout<< bb << endl;

return 0;
}

