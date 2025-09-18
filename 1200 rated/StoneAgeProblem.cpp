#include<bits/stdc++.h>

// Typedefs for cleaner code
using ll = long long;
using ull = unsigned long long;
using namespace std;

// Macros for common operations
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define FOR(i,n) for(int i=0;i<n;i++)
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define endl "\n"

void solve() {
   int n,x;
   cin>>n>>x;
   ll total = 0;
   vector<int> a(n);
   for(int i=0;i<n;i++){
    cin>>a[i];
    total += a[i];
   }
   sort(a.begin(),a.end());
   vector<ll> pref(n);
   pref[0] = a[0];
   for(int i=1;i<n;i++){
    pref[i] = pref[i-1] + a[i];
   }
   ll ans = 0;
   for(int i=0;i<n;i++){
    if(x>=pref[i]){
      ans += (x - pref[i])/(i+1)+ 1;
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