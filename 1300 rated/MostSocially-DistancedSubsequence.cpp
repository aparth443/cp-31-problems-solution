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
   vector<int> ans;
   ans.push_back(a[0]);
   bool inc = (a[1]-a[0] > 0 ? true : false);
   for(int i=2;i<n;i++){
    if(a[i]>a[i-1]){
        if(inc){
            continue;
        }else{
            ans.push_back(a[i-1]);
            inc = true;
        }
    }else{
        if(inc){
            ans.push_back(a[i-1]);
            inc = false;
        }else{
            continue;
            
        }
    }
   }
   ans.push_back(a[n-1]);
   cout<<ans.size()<<endl;
   for(auto &x: ans){
    cout<<x<<" ";
   }
   cout<<endl;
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