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
    string s;
    cin>>s;
    int cnt0 = 0;
    for(int i=0;i<n;i++){
        if(s[i] == '0'){
            cnt0++;
        }
    }
    if(cnt0 == 0){
        cout<<"DRAW"<<endl;
    }else if(cnt0==1){
        cout<<"BOB"<<endl;
    }else if(cnt0%2){
        cout<<"ALICE"<<endl;
    }else{
        cout<<"BOB"<<endl;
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
    while (t--) {
        solve();
    }
    return 0;
}