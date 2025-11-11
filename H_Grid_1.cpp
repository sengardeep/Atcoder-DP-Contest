#include <bits/stdc++.h>
using namespace std;

#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define vll vector<ll>
#define pb push_back
#define mp make_pair
#define all(x) x.begin(), x.end()
const int mod=1e9+7;

void solve() {
    int H,W;
    cin>>H>>W;
    vector<string> v(H);
    for(int i=0;i<H;i++) cin>>v[i];
    vector dp(H,vector(W,0));
    dp[0][0]=1;
    for(int i=0;i<H;i++){
        for(int j=0;j<W;j++){
            if(v[i][j]=='#') continue;
            if(i-1>=0) dp[i][j]=(dp[i][j]+dp[i-1][j])%mod;
            if(j-1>=0) dp[i][j]=(dp[i][j]+dp[i][j-1])%mod;
        }
    }
    cout<<dp[H-1][W-1];
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}