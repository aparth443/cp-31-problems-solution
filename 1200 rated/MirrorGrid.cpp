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

        vector<vector<char>> mat(n, vector<char>(n));

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
                cin >> mat[i][j];
        } //! O(n^2)

        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int c0 = 0, c1 = 0;

                if (mat[i][j] == '0')
                    c0++;
                else
                    c1++;

                if (mat[j][n - i - 1] == '0')
                    c0++;
                else
                    c1++;

                if (mat[n - i - 1][n - j - 1] == '0')
                    c0++;
                else
                    c1++;

                if (mat[n - j - 1][i] == '0')
                    c0++;
                else
                    c1++;

                if ((c0 == 0) or (c1 == 0))
                    continue;

                if (c0 >= c1)
                {
                    //! 1s are in minority, so change all 1s to 0s
                    ans += c1;
                    mat[i][j] = '0';
                    mat[j][n - i - 1] = '0';
                    mat[n - i - 1][n - j - 1] = '0';
                    mat[n - j - 1][i] = '0';
                }
                else
                {
                    //! 0s are in minority, so change all 0s to 1s
                    ans += c0;
                    mat[i][j] = '1';
                    mat[j][n - i - 1] = '1';
                    mat[n - i - 1][n - j - 1] = '1';
                    mat[n - j - 1][i] = '1';
                }
            }
        }

        cout << ans << endl;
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