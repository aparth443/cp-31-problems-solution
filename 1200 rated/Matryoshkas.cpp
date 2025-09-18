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
   map<int,int> mp;
   for(int i=0;i<n;i++){
    int t;
    cin>>t;
    mp[t]++;
   }
   int ans = 0;
   while(!mp.empty()){
        auto it = mp.begin();
        int t = it->first;
        if(mp.find(t) != mp.end()){
            ans++;
            int num = t;
            while(mp.find(num) != mp.end()){
                mp[num]--;
                if(mp[num] == 0){
                    mp.erase(num);
                }
                num++;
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