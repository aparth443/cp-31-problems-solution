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

void dfs(vector<vector<int>>&adj,vector<ll>&cnt,int node,int pnode,int color){
    cnt[color]++;
    for(int i=0;i<adj[node].size();i++){
        if(adj[node][i] != pnode){
            dfs(adj,cnt,adj[node][i],node,!color);
        }
    }
}

void solve() {
   int n;
   cin>>n;
   vector<vector<int>> adj(n+1);
   for(int i=0;i<n-1;i++){
    int u,v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
   }
   vector<ll> cnt(2);
   dfs(adj,cnt,1,0,0);
   cout<<cnt[0]*cnt[1] - (n-1)<<endl;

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