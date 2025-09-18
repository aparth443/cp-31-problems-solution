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
    ll n,k,x;
    cin>>n>>k>>x;
    vector<ll> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    if(n == 1){
        cout<<1<<endl;
        return;
    }
    sort(a.begin(),a.end());
    priority_queue<ll,vector<ll>,greater<ll>> pq;
    for(int i=1;i<n;i++){
        if(a[i] - a[i-1] > x){
            pq.push(a[i]-a[i-1]);
        }
    }
    while(k>0 && (!pq.empty())){
        ll tp = pq.top();
        pq.pop();
        if(tp%x == 0){
            k -= (tp/x) - 1;
            if(k<0){
                pq.push(tp);
                break;
            }
        }else{
            k -= (tp/x);
            if(k<0){
                pq.push(tp);
                break;
            }
        }
    }
    cout<<pq.size() + 1<<endl;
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
}