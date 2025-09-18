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
  int i = 0, j = n-1;
  int low = 1, high = n;
  bool af = false, bf = false;
  while(i<j){
    int ati = a[i];
    int atj = a[j];
    if(ati == low){
        low++;
        i++;
        af = true;
    }else if(ati == high){
        high--;
        i++;
        af = true;
    }
    if(atj == low){
        low++;
        j--;
        bf = true;
    }else if(atj == high){
        high--;
        j--;
        bf = true;
    }
    if(af || bf){
        af = false;
        bf = false;
        continue;
    }else{
        cout<<i+1 <<" "<<j+1<<endl;
        return;
    }
  }
  cout<<-1<<endl;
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