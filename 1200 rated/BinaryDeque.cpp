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
   int n,s;
   cin>>n>>s;
   vector<int> v(n);
   int sum = 0;
   for(int i=0;i<n;i++){
    cin>>v[i];
    sum += v[i];
   }
   if(s>sum){
    cout<<-1<<endl;
    return;
   }
   int minus = sum - s;
   if(minus == 0){
    cout<<0<<endl;
    return;
   }
   int l = INT_MIN;
    int i = 0;
    int j = 0;
    sum = 0;
    while(j<n){
      sum += v[j];
      if(sum<s){
        j++;
      }
      else if(sum==s){
        l = max(l,j-i+1);
        j++;
      }else if(sum>s){
        while(sum>s){
          sum = sum - v[i];
          i++;
        }
        if(sum==s){
          l = max(l,j-i+1);
        }
        j++;
      }
    }
    cout<<n-l<<endl;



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