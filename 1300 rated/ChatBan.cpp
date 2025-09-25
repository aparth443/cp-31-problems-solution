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
    ld k,x; cin>>k>>x;
    ld temp=k*(k+1)/2;
    ld temp2=k*(k-1)/2;
    if(x<=temp){
        ld y=x;
        y*=8;
        y++;
        y=sqrt(y);
        y--;
        y/=2;
        y=ceil(y);
        cout<<fixed<<setprecision(0)<<y<<endl;
        return;
    }else if(x>=temp+temp2){
        cout<<fixed<<setprecision(0)<<2*k-1<<endl;
        return;
    }else{
       x-=temp;
        //cout<<x<<" ";
        x=temp2-x;
        x*=2;
        x-=(k*k-k); 
        x*=4;
        x+=(2*k-1)*(2*k-1);
        x=sqrt(x);
        //x+=2*k-1;
        x=(2*k-1)-x;
        x/=2;
        x=ceil(x);
        cout<<fixed<<setprecision(0)<<k+x<<endl;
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