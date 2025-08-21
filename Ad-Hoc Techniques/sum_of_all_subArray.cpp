 #include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin>> n;
    // sum of all subarray
    int arr[n];
    for(int i=1;i<=n;i++){
        cin>> arr[i];
    }

    int sum=0;
    for(int i=1;i<=n;i++){

        sum+=(i*(n-i+1))*arr[i];
    }

    cout<< sum << endl;

return 0;
}
