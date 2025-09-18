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
   int n, m;
        cin>>n>>m;

        vector<int> v(m);
        for(int i = 0; i < m; i++) cin>>v[i]; //? O(m)

        sort(v.begin(), v.end()); //? O(m log m)

        vector<int> gaps;
        for(int i = 0; i < m-1; i++) {
            gaps.push_back(v[i+1] - v[i] - 1);
        } //? O(m)

        gaps.push_back(v[0] + n - v[m-1] - 1);

        sort(gaps.rbegin(), gaps.rend()); //? O(m log m)

        int numSaved = 0, numDays = 0;

        for(auto gap : gaps) {
            int currGap = gap - numDays * 2;
            if(currGap > 0) {
                numSaved++; //! left extremity of the current gap

                currGap -= 2;
                if(currGap > 0) numSaved += currGap; //! protecting the right extremity and all the elements in the range

                numDays += 2;
            }
        }

        cout<<(n - numSaved)<<"\n";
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