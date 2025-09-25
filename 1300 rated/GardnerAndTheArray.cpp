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
    vector<vector<int>> v;
    map<int,int> mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        vector<int> temp(x);
        for(int i=0;i<x;i++){
            cin>>temp[i];
            mp[temp[i]]++;
        }
        v.push_back(temp);
    }
    string ans = "No";
    for(int i=0;i<n;i++){
        bool f = false;
        for(auto it: v[i]){
            if(mp[it] == 1){
                f = true;
                break;
            }
        }
        if(!f){
            ans = "Yes";
            break;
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