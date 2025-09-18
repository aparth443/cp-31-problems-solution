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
    //check for len = 1
    for(char c = 'a';c<='z';c++){
        bool f = false;
        for(int i=0;i<n;i++){
            if(c == s[i]){
                f = true;
                break;
            }
        }
        if(!f){
            cout<<c<<endl;
            return;
        }
    }
    //check for len = 2;
    for(char c ='a';c<='z';c++){
        string t(1,c);
        for(char d = 'a';d<='z';d++){
            t += d;
            bool f = false;
            for(int i=0;i<n-1;i++){
                string k = s.substr(i,2);
                if(t == k){
                    f = true;
                    break;
                }
            }
            if(!f){
                cout<<t<<endl;
                return;
            }
            t.pop_back();
        }
    }
    //check for len = 3;
    for(char c ='a';c<='z';c++){
        string t(1,c);
        for(char d = 'a';d<='z';d++){
            t += d;
            for(char e = 'a';e<='z';e++){
                t += e;
                bool f = false;
                for(int i=0;i<n-2;i++){
                    string k = s.substr(i,3);
                    if(t == k){
                        f = true;
                        break;
                    }
                }
                if(!f){
                    cout<<t<<endl;
                    return;
                }
                t.pop_back();
            }
            t.pop_back();
        }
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
}