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
    int n; cin >> n;
    vector <int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    vector<int> res;
    for(int i = 0; i < n; i++){
        int l = 1, r = i + 1;
        while(l <= r){
            int m = (l + r) / 2;
            if(a[i - m + 1] >= m){
                l = m + 1;
            }else{
                r = m - 1;
            }
        }
        res.push_back(r);
    }
    for(auto i : res){
        cout << i << " ";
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