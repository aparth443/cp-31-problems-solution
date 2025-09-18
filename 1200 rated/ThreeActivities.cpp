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

vector<int> findMax(vector<int> a){
    vector<pair<int,int>> paira;
    for(size_t i=0;i<a.size();i++){
        paira.push_back({a[i],i});
    }
    sort(paira.rbegin(),paira.rend());
    vector<int> ret;
    for(int i=0;i<3;i++){
        ret.push_back(paira[i].second);
    }
    return ret;
}

// Common functions
void solve() {
   int n;
   cin>>n;
   vector<int> a(n),b(n),c(n);
   for(int i=0;i<n;i++){
        cin>>a[i];
   }
   for(int i=0;i<n;i++){
        cin>>b[i];
   }
   for(int i=0;i<n;i++){
        cin>>c[i];
   }
   vector<int> maxa = findMax(a);
   vector<int> maxb = findMax(b);
   vector<int> maxc = findMax(c);

   int ans = INT_MIN;
   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        for(int k=0;k<3;k++){
            int x = maxa[i];
            int y = maxb[j];
            int z = maxc[k];
            if(x == y || y == z || z == x){
                continue;
            }
            ans = max(ans,a[x] + b[y] + c[z]);
        }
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