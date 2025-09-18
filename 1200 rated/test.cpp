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

int findSetBit(int n){
    int cnt = 0;
    for(int i=0;i<32;i++){
        if(n & (1<<i)){
            cnt = i;
        }
    }
    return cnt;
}

void solve() {
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    vector<int> bits(32,0);
    for(int i=0;i<n;i++){
        int bit = findSetBit(v[i]);
        bits[bit]++;
    }
    ll ans = 0;
    for(auto &x: bits){
        ll t = x;
        ans += (t*(t-1)/2);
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