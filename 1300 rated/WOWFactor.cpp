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
   string s;
   cin>>s;
   int n = s.size();
   if(n<5){
    cout<<0<<endl;
    return;
   }
   vector<ll> fre;
   int cnt = 1;
   for(int i=1;i<n;i++){
    if(s[i] == 'o'){
        if(cnt>=2){
            fre.push_back(cnt-1);
        }
        fre.push_back(0);
        cnt = 0;
    }else{
        if(s[i] == s[i-1]){
            cnt = (cnt == 0) ? 2: cnt+1;
        }
    }
   }
   if(cnt>=2){
    fre.push_back(cnt-1);
   }
   int k = fre.size();
   vector<ll> pref(k),suff(k);
   pref[0] = fre[0];
   suff[k-1] = fre[k-1];
   for(int i=1;i<k;i++){
    pref[i] = pref[i-1] + fre[i];
   }
   for(int i=k-2;i>=0;i--){
    suff[i] = suff[i+1] + fre[i];
   }
   ll ans = 0;
   for(int i=0;i<k;i++){
    if(fre[i] == 0){
        ans += (pref[i]*suff[i]);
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
    int t = 1;
    // cin>>t;
    while (t--) {
        solve();
    }
    return 0;
};