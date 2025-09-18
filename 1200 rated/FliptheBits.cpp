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
    string a,b;
    cin>>a>>b;
    int cnt0 = 0, cnt1 = 0;
    vector<bool> canFlip(n,false);
    for(int i=0;i<n;i++){
        if(a[i] == '0'){
            cnt0++;
        }else{
            cnt1++;
        }
        if(cnt0 == cnt1){
            canFlip[i] = true;
        }
    }
    bool isFlipped = false;
    bool isPoss = true;
    for(int i=n-1;i>=0;i--){
        if(isFlipped == false){
            if(a[i] != b[i]){
                if(canFlip[i]){
                    isFlipped = true;
                }else{
                    isPoss = false;
                    break;
                }
            }
        }else{
            if(a[i] == b[i]){
                if(canFlip[i]){
                    isFlipped = false;
                }else{
                    isPoss = false;
                    break;
                }
            }
        }
    }
    if(isPoss){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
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
};