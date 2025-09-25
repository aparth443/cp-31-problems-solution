#include<bits/stdc++.h>

// Typedefs for cleaner code
using ll = long long;
using ld = long double;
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
   int n, h; cin>>n>>h;
    vector<int> v(n);
    for(int i=0; i<n; i++) cin>>v[i]; //O(n)
 
    int low = 0, high = n-1, ans = 0;
    while(low<=high){ //O(n logn)
        int mid = (low+high)>>1;
        vector<int> temp;
        for(int i=0; i<=mid; i++) temp.push_back(v[i]);
 
        sort(temp.begin(), temp.end());
 
        int height_required = 0, p = mid;
        while(p>=0){
            height_required +=temp[p];
            p-=2;
            if(height_required>h){
                break;
            }
        }
        if(height_required>h){
            high = mid-1;
        }
        else{
            ans = mid;
            low = mid+1;
        }
    }
    cout<<ans+1<<endl;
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
};