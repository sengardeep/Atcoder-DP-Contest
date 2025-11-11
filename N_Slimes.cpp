#include <bits/stdc++.h>
using namespace std;

#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define vll vector<ll>
#define pb push_back
#define mp make_pair
#define all(x) x.begin(), x.end()

void solve() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    vector<vector<int>> dp(n,vector<int>(n,1e18)); //min cost in [i,j]
    //Transition 
    //dp[l][r]=max(dp[l][x]+dp[x+1][r]+sum(l...r))
    int pre[n];
    pre[0]=v[0];
    for(int i=1;i<n;i++) pre[i]=pre[i-1]+v[i];
    auto rangeSum=[&](int l,int r){
        return pre[r]-(l>0?pre[l-1]:0);
    };
    for(int i=0;i<n;i++) dp[i][i]=0;
    for(int width=2;width<=n;width++){
        for(int l=0,r=width-1;r<n;l++,r++){
            for(int x=l;x<r;x++)
            dp[l][r]=min(dp[l][r],dp[l][x]+dp[x+1][r]+rangeSum(l,r));
        }
    }
    cout<<dp[0][n-1];
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}