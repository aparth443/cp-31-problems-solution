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
   int ans = n + 1;
   for(char c = 'a';c<='z';c++){
    int i = 0;
    int j = n-1;
    int cnt = 0;
    bool f = true;
    while(i<=j){
        if(s[i] == s[j]){
            i++;
            j--;
        }else{
            if(s[i] == c){
                i++;
                cnt++;
                continue;
            }else if(s[j] == c){
                j--;
                cnt++;
                continue;
            }else{
                f = false;
                break;
            }
        }
    }
    if(f){
        ans = min(ans,cnt);
    }
   }
   if(ans == n+1){
    cout<<-1<<endl;
    return;
   }
   cout<<ans<<endl;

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