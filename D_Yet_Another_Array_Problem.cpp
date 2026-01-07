#include<bits/stdc++.h>
#include <algorithm>
using namespace std;

int t = 1;
double pi = acos(-1);
#define yes cout<<"Yes"<<endl;
#define no cout<<"No"<<endl;
#define ll long long
#define endl '\n'


void solve(){
    int n;cin>>n;
    vector<ll>v(n);
    ll min=1e18+7;
    bool flag = false;
    for(int i=0; i<n;i++){
        cin>>v[i];
    }    
    ll res=1e18+7;
    for(int i=0; i<n;i++){
        for(int j=2; j<1e18; j++){
            if(gcd(v[i],j)==1){
                res = min(j,res);
                break;
            }
        }
    }
    cout<<res<<endl;
}   

int main() {
   
    cin >> t;
    while (t--) {
        solve();
    }
}