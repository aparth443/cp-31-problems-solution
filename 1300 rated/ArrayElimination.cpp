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
   int n; cin>>n;
        map<int,int> mp;
        for(int i = 0; i < n; i++){ //O(nlogai)
            int temp; cin>>temp;
            for(int j = 0; j<31; j++){
                if(temp & (1 << j)){
                    mp[j]++;
                }
            }
        }
        int gcd = 0;
        int f = 1;
        for(auto i : mp){ // log(ai)*log(n)
            f = 0;
            if(gcd == 0){
                gcd = i.second;
            }else{
                gcd = __gcd(gcd, i.second);
            }
        }
        if(f){
            for(int i = 0; i < n; i++){ //O(n)
                cout<<i+1<<" ";
            }
            cout<<"\n";
            return;
        }

        vector<int> factors;
        for(int i = 1; i*i <= gcd; i++){ //O(sqrt(n))
            if(gcd % i == 0){
                factors.push_back(i);
                if(i != gcd/i) // To avoid adding the square root twice
                factors.push_back(gcd/i);
            }
        }
        sort(factors.begin(), factors.end());
        for(int f : factors){ //O(n)
            cout << f << " ";
        }
        cout << "\n";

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