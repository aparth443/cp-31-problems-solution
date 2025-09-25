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
    string s; cin>>s;
    int n = s.size();
    vector<char> ans(n);
    ans[0] = s[0];
    for(int i = 1; i<n; i++){ //O(n)
        if(s[i] == ans[i-1])
            for(char j = 'a'; j<='z'; j++){
                if(j!=s[i-1]){
                    if(i<n-1 and j!=s[i+1]){
                        ans[i] = j;
                        break;
                    }
                    else if(i==n-1){
                        ans[i] = j;
                        break;
                    }
                }
            }
        else ans[i] = s[i];
    }

    for(int i = 0; i<n; i++) cout<<ans[i]; //O(n)
    cout<<endl;
    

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