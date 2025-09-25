#include<bits/stdc++.h>

// Typedefs for cleaner code
using ll = long long;
using ld = long double;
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
   if(k>=n){
    cout<<1<<endl;
    return;
   }
   int maxi = 0;
   for(int i=2;i*i<=n;i++){
    if(n%i == 0){
      if(i<=k){
        maxi = max(maxi,i);
      }
      if(n/i<=k){
        maxi = max(maxi,n/i);
      }
    }
   }
   if(maxi == 0){
    cout<<n<<endl;
    return;
   }
   cout<<n/maxi<<endl;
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