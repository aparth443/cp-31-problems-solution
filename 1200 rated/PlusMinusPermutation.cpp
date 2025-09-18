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

long long findGCD(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}


void solve() {
   ll n,x,y;
   cin>>n>>x>>y;
   ll totalX = n/x;
   ll totalY = n/y;
   ll com = (x*y)/findGCD(x,y);
   ll common = n/com;
   totalX = totalX - common;
   totalY = totalY - common;
   ll ans = n*totalX - (totalX*(totalX - 1)/2);
   ans = ans - (ll)(totalY*(totalY + 1))/2;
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