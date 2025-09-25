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
   vector<pair<int,int>> v;
   for(int i=0;i<n;i++){
    int k;
    cin>>k;
    int curr = 0;
    int ans = 0;
    for(int j=0;j<k;j++){
        int t;
        cin>>t;
        curr = max(curr,t + 1);
        ans = max(ans,curr - j);
    }
    v.push_back({ans,ans+k});
   }
   sort(v.begin(),v.end());
   for(int i=v.size()-1;i>0;i--){
    int lf = v[i].first;
    int lss = v[i-1].second;
    if(lss>=lf){
        continue;
    }else{
        v[i-1].first = v[i-1].first + (v[i].first - v[i-1].second);
    }
   }
   cout<<v[0].first<<endl;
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