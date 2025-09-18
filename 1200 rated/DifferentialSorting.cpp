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
   vector<int> a(n);
   for(int i=0;i<n;i++){
    cin>>a[i];
   }
   if(a[n-1]<a[n-2]){
        cout<<-1<<endl;
        return;
    }
    if(a[n-1]<0){
        if(is_sorted(a.begin(),a.end())){
            cout<<0<<endl;
            return;
        }else{
            cout<<-1<<endl;
            return;
        }
    }
    cout << n - 2 << endl;
    for (int i = 1; i <= n - 2; ++i) {
    cout << i << ' ' << n - 1 << ' ' << n << endl;
    }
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