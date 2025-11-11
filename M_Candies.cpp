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
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    vector<vector<int>> dp(n+1,vector<int>(k+1,0));
    dp[0][0]=1;
    for(int i=1;i<=n;i++){
        vector<int> pref(k+1,0);
        pref[0]=dp[i-1][0]%mod;
        for(int j=1;j<=k;j++) pref[j]=(pref[j-1]+dp[i-1][j])%mod;
        for(int j=0;j<=k;j++){
            int left = j - v[i-1] - 1;
            int total = pref[j];
            if(left>=0) total = (total - pref[left] + mod) % mod;
            dp[i][j] = total;
        }
    }
    cout<<dp[n][k]%mod;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}