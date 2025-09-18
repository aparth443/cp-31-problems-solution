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
   int n,m;
   cin>>n>>m;
   vector<vector<ll>> mat(m,vector<ll>(n));
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>mat[j][i];
    }
   }
   long long ans = 0;
   for(int i=0;i<m;i++){
    sort(mat[i].begin(),mat[i].end());
    for(int j=0;j<n;j++){
        ans += (-1*(mat[i][j])*(n - j - 1)) + (mat[i][j]*(j));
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