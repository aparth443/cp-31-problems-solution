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
    cin >> n;
    vector<int> gang(n + 1); //! array a
    for (int i = 1; i <= n; i++)
        cin >> gang[i]; //? O(N)

    vector<array<int, 2>> edges;

    int val1 = 1, val2 = -1; //! first 2 nodes to be connected by an edge
    for (int i = 2; i <= n; i++)
    {
        if (gang[i] != gang[1])
        {
            edges.push_back({1, i});
            val2 = i;
            break;
        }
    } //? O(N)

    if (val2 == -1)
    {
        cout << "NO\n";
        return;
    }

    for (int i = 2; i <= n; i++)
    {
        if (i == val2)
            continue;

        if (gang[i] != gang[val1])
        {
            edges.push_back({val1, i});
        }
        else
        {
            edges.push_back({val2, i});
        }
    } //? O(N)

    cout << "YES\n";

    for (auto &edge : edges)
    {
        cout << edge[0] << " " << edge[1] << "\n";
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