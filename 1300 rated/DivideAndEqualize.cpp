#include<bits/stdc++.h>

// Typedefs for cleaner code
using ll = long long;
using ull = unsigned long long;
using namespace std;

// Macros for common operations
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define endl "\n"


void solve() {
    int n;
    cin>>n;
    vector<int> v(n);
    map<int,int> mp;
    for(int i=0;i<n;i++){
        cin>>v[i];
        for(int j=2;j*j<=v[i];j++){
            while(v[i]%j==0){
                mp[j]++;
                v[i] /= j;
            }
        }
        if(v[i]>1){
            mp[v[i]]++;
        }
    } 
    bool f = false;
    for(auto it: mp){
        if(it.second%n != 0){
            f = true;
            break;
        }
    }
    if(f){
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;
}


int main() {
    #ifndef ONLINE_JUDGE
        freopen("input.txt","r",stdin);
        freopen("output.txt","w",stdout);
    #endif
    fast_io
    int t = 1;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
};