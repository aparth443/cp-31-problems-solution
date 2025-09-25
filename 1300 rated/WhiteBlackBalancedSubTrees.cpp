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
int ans = 0;

int dfs(int node,vector<vector<int>>&adj, string &s){
    if(adj[node].size() == 0){
        return s[node-1] == 'W' ? 1 : -1;
    }
    int cnt = 0;
    for(auto x: adj[node]){
        cnt += dfs(x,adj,s);
    }
    cnt += (s[node-1] == 'W' ? 1 : -1);
    if(cnt == 0){
        ans++;
    }
    return cnt;
}

void solve() {
   int n;
   cin>>n;
   ans = 0;
   vector<vector<int>> adj(n+1,vector<int>());
   for(int i=0;i<n-1;i++){
    int x;
    cin>>x;
    adj[x].push_back(i+2);
   }
   string s;
   cin>>s;
   dfs(1,adj,s);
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