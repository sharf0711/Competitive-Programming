#include<bits/stdc++.h>
using namespace std;

int t = 1;
double pi = acos(-1);
#define yes cout<<"Yes"<<endl;
#define no cout<<"No"<<endl;
#define ll long long
#define endl '\n'

void solve(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0; i<n ;i++){
        cin>>v[i];
    }
    for(int i=0; i<n ;i++){
       //if(v[i]%2!=v[i+1]%2)
       {
            swap(v[i],v[i+1]);
        }
    }
    cout<<endl;
}   

int main() {
    cin >> t;
    while (t--) {
        solve();
    }
}