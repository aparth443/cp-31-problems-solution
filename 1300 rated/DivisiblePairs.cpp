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
    int n,x,y;
    cin>>n>>x>>y;
    vector<ll> a(n);
    map<ll,map<ll,ll>> mp;
    ll ans = 0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        ll ax = a[i]%x;
        ll ay = a[i]%y;
        ans += mp[(x-ax)%x][ay];
        mp[ax][ay]++;
    }
    cout<<ans<<endl;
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