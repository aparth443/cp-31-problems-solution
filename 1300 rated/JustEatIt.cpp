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
   for(int i=0;i<n;i++){
    cin>>a[i];
   }
   ll sum = 0;
   for(int i=0;i<n;i++){
    sum += a[i];
    if(sum<=0){
        cout<<"NO"<<endl;
        return;
    }
   }
   sum = 0;
   for(int i=n-1;i>=0;i--){
    sum += a[i];
    if(sum<=0){
        cout<<"NO"<<endl;
        return;
    }
   }
   cout<<"YES"<<endl;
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