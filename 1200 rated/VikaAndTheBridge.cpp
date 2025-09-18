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
   ll n,k;
   cin>>n>>k;
   vector<ll> a(n);
   vector<vector<ll>> ind(k+1);
   for(int i=0;i<n;i++){
    cin>>a[i];
    ind[a[i]].push_back(i+1);
   }

   int ans = 1e9;
   for(int i=1;i<=k;i++){
    if (ind[i].empty()) {
        continue; // Skip this color if no planks have it
    }

    vector<ll> id = ind[i];
    int maxi = id[0];
    int smaxi = 0;
    // cout<<id[0]<<" ";
    for(ll j=1;j<id.size();j++){
        if(id[j] - id[j-1] >= maxi){
            smaxi = maxi;
            maxi = id[j] - id[j-1];
        }else{
            if(id[j] - id[j-1] > smaxi){
                smaxi = id[j] - id[j-1];
            }
        }
        // cout<<id[j]-id[j-1]<<" ";
    }
    if(n + 1 - id[id.size()-1] >= maxi){
        smaxi = maxi;
        maxi = n + 1 - id[id.size()-1];
    }else{
        if(n + 1 - id[id.size()-1] > smaxi){
            smaxi = n + 1 - id[id.size()-1];
        }
    }
    // cout<<n + 1 - id[id.size()-1]<<endl;
    // cout<<maxi<<" "<<smaxi<<endl;
    ans = min(ans,max(smaxi,(maxi + 1)/2));
   }
   cout<<ans-1<<endl;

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