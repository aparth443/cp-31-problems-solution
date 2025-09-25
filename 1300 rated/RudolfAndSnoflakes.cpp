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

vector<int> v;

void solve() {
    for(ll i=2;i<=10000;i++){
        ll curr = i*i*i;
        ll newCurr = (curr - 1)/(i-1);
        while(newCurr<=1e6){
            v[newCurr]++;
            curr = curr*i;
            newCurr = (curr - 1)/(i-1);
        }
    }
}


int main() {
    #ifndef ONLINE_JUDGE
        freopen("input.txt","r",stdin);
        freopen("output.txt","w",stdout);
    #endif
    fast_io
    int t = 1;
    cin>>t;
    v.resize(1e6+1,0);
    solve();
    while (t--) {
        int n;
        cin>>n;
        if(v[n]){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
};