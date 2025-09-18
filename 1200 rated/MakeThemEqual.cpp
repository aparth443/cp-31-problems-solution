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
   char c;
   cin>>c;
   string s;
   cin>>s;
   bool same = true;
   for(int i=0;i<n;i++){
    if(s[i] != c){
        same = false;
        break;
    }
   }
   if(same){
    cout<<0<<endl;
    return;
   }
   int isAns = -1;
   for(int i=2;i<=n;i++){
        bool poss = true;
        for(int j=i;j<=n;j += i){
            if(s[j-1] != c){
                poss = false;
                break;
            }
        }
        if(poss){
            isAns = i;
            break;
        }
   }
   if(isAns != -1){
    cout<<1<<endl;
    cout<<isAns<<endl;
    return;
   }
   cout<<2<<endl;
   cout<<n-1<<" "<<n<<endl;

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