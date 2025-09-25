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
   int n;
    cin >> n;
    set<int> used;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0 && !used.count(i)) {
            used.insert(i);
            n /= i;
            break;
        }
    }
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0 && !used.count(i)) {
            used.insert(i);
            n /= i;
            break;
        }
    }
    if (int(used.size()) < 2 || used.count(n) || n == 1) {
        cout << "NO" << endl;
    } else {
        cout << "YES" << endl;
        used.insert(n);
        for (auto it : used) cout << it << " ";
        cout << endl;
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