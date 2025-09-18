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
    int n,k;
    cin>>n>>k;
    int mod = 1e9 + 7;
    ll ans = 1;
    for(int i=0;i<k;i++){
        ans = (ans*n)%mod;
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