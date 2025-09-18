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
   ll n;
   cin>>n;
   ll k = n*(n-1)/2;
   vector<ll> a(k);
   for(int i=0;i<k;i++){
    cin>>a[i];
   }
   sort(all(a));
   int i = 0;
   while(i<k){
    cout<<a[i]<<" ";
    i += n-1;
    n--;
   }
   cout<<1000000000<<endl;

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