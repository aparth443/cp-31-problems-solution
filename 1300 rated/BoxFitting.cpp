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
   int n,w;
   cin>>n>>w;
   vector<int> cnt(21,0);
   for(int i=0;i<n;i++){
    int k;
    cin>>k;
    cnt[log2(k)]++;
   }
   int ans = 0;
   while(n){
    int t = w;
    int i = 20;
        while(i--){
            while(cnt[i]>=1 && (1<<i) <= t){
                cnt[i]--;
                t = t - (1<<i)  ;
                n--;
            }
       }
       ans++;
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