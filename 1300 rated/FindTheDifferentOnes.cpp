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
    vector<ll> a(n);
    vector<ll> pIdx(n);
    pIdx[0] = -1;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i){
            if(a[i] == a[i-1]){
                pIdx[i] = pIdx[i-1];
            }else{
                pIdx[i] = i;
            }
        }
    }
    // for(auto &x: pIdx){
    //     cout<<x<<" ";
    // }
    // cout<<endl;
    int q;
    cin>>q;
    while(q--){
        ll l,r;
        cin>>l>>r;
        l--;
        r--;
        if(pIdx[l] == pIdx[r]){
            cout<<-1<<" "<<-1<<endl;
            continue;
        }
        ll lIdx = pIdx[l];
        ll rIdx = pIdx[r];
        int lval = 0;
        if(lIdx == -1){
            lIdx = 1;
            lval = a[lIdx-1];
        }else{
            lval = a[lIdx];
        }
        int rval = a[rIdx];
        if(rval == lval){
            lIdx = max(lIdx,l+1);
            rIdx = min(rIdx,r+1);
            cout<<lIdx<<" "<<rIdx<<endl;
        }else{
            lIdx = max(lIdx,l+1);
            rIdx = min(rIdx+1,r+1);
            cout<<lIdx<<" "<<rIdx<<endl;
        }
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