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
   int n,k;
   cin>>n>>k;
   vector<int> a(n);
   for(int i=0;i<n;i++){
    cin>>a[i];
   }
   vector<int> bts(31,0);
   for(int i=0;i<31;i++){
        int cnt = 0;
        for(int j=0;j<n;j++){
            cnt += (((1<<i) & a[j])>0);
        }
        bts[i] = cnt;
   }
   int ans = 0;
   for(int i=30;i>=0;i--){
    int l = n - bts[i];
    if(k>=l){
        ans += pow(2,i);
        k -= l;
    }else if(l == 0){
        ans += pow(2,i);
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
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
};