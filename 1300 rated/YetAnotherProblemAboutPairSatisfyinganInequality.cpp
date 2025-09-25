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
   int n;
   cin>>n;
   vector<int> a(n),fre(n);
   vector<bool> fl(n);
   for(int i=0;i<n;i++){
    cin>>a[i];
    if(a[i] < i+1){
        fl[i] = true;
    }else{
        fl[i] = false;
    }
    if(i == 0){
        fre[i] = (fl[i] == true);
    }else{
        fre[i] = fre[i-1] + (fl[i] == true);
    }
   }
   // for(auto &x: fre){
   //  cout<<x<<" ";
   // }
   // cout<<endl;
   long long ans = 0;
   for(int i=2;i<n;i++){
     if(fl[i]){
        if(a[i]-2>=0){
            ans += (fre[a[i]-2]);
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
    int t = 1;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
};