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

ll findIdx(vector<ll>&maxi,ll tar){
    ll i = 0;
    ll j = maxi.size()-1;
    ll ans = -1;
    while(i<=j){
        ll mid = i + (j-i)/2;
        if(maxi[mid] > tar){
            j--;
        }else{
            ans = mid;
            i++;
        }
    }
    return ans;
}

void solve() {
   ll n,q;
   cin>>n>>q;
   vector<ll> h(n);
   for(ll i=0;i<n;i++){
    cin>>h[i];
   }
   vector<ll> pref(n+1),maxi(n);
   pref[0] = 0;
   pref[1] = h[0];
   maxi[0] = h[0];
   for(ll i=1;i<n;i++){
    pref[i+1] = pref[i] + h[i];
    maxi[i] = max(maxi[i-1],h[i]);
   }
   for(ll i=0;i<q;i++){
    ll k;
    cin>>k;
    ll idx = upper_bound(maxi.begin(), maxi.end(), k)-maxi.begin();
    cout<<pref[idx]<<" ";
   }
   cout<<endl;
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