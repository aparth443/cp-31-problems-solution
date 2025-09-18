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
   vector<ll> a(n);
   for(int i=0;i<n;i++){
        cin>>a[i];
   }
   long long ans = 0;
   for(int i=1;i<=60;i++){
    set<ll> st;
    ll k = 1LL<<i;
    for(int j=0;j<n;j++){
        st.insert(a[j]%k);
    }
    if(st.size() == 2){
        ans = k;
        break;
    }
   }
   cout<<ans<<endl;
}

int main() {
    #ifndef ONLINE_JUDGE
        freopen("input.txt","r",stdin);
        freopen("output.txt","w",stdout);
    #endif
    fast_io
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}