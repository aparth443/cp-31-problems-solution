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
    string s;
    cin>>s;
    int mod = 998244353;
    int n = s.size();
    int cnt = 1;
    vector<int> a;
    for(int i=1;i<n;i++){
        if(s[i] == s[i-1]){
            cnt++;
        }else{
            a.push_back(cnt);
            cnt = 1;
        }
    }
    a.push_back(cnt);
    ll totalCnt = 0;
    ll ans = 1;
    int sz = a.size();
    for(int i=0;i<sz;i++){
        if(a[i]>1){
            totalCnt += (a[i]-1);
            ans = (ans*a[i])%mod;
        }
    }
    for(int i=1;i<=(n - sz);i++){
        ans = (ans*i)%mod;
    }
    cout<<totalCnt<<" "<<ans<<endl;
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