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
   vector<pair<ll,ll>> v(n);
   for(int i=0;i<n;i++){
    cin>>v[i].first;
    v[i].second = i + 1;
   }
   sort(v.begin(),v.end());
   ll ans = 0;
   for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        if(v[i].first * v[j].first >= 2*n){
            break;
        }
        if(v[i].first*v[j].first == v[i].second + v[j].second){
            ans++;
        }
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