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
    vector<int> fre(m);
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        fre[k%m]++;
    }
    int ans = 0;
    for(int i=0;i<m;i++){
        int x = fre[i];
        int y = fre[(m-i)%m];
        if(x == 0 && y == 0){
            continue;
        }
        int temp = min(x,y);
        x -= min(temp+1,x);
        y -= min(temp+1,y);
        ans += (x + y + 1);
        fre[i] = 0;
        fre[(m-i)%m] = 0;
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