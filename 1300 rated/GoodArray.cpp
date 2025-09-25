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
   int n;
   cin>>n;
   vector<int> a(n);
   ll total = 0;
   unordered_map<ll,ll> mp;
   for(int i=0;i<n;i++){
    cin>>a[i];
    mp[a[i]]++;
    total += a[i];
   }
   vector<int> ans;
   for(int i=0;i<n;i++){
    if((total - a[i]) & 1){
        continue;
    }else{
        ll num = (total - a[i])/2;
        int cnt = mp[num];
        if(num == a[i]){
            if(cnt>=2){
                ans.push_back(i+1);
            }
        }else{
            if(cnt>=1){
                ans.push_back(i+1);
            }
        }
    }
   }
   cout<<ans.size()<<endl;
   for(auto &x: ans){
    cout<<x<<" ";
   }
   cout<<endl;
}


int main() {
    #ifndef ONLINE_JUDGE
        freopen("input.txt","r",stdin);
        freopen("output.txt","w",stdout);
    #endif
    fast_io
    int t = 1;
    // cin>>t;
    while (t--) {
        solve();
    }
    return 0;
};