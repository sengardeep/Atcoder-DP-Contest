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
    int n;
    cin>>n;
    vector<vector<int>> v(n,vector<int>(n));
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>v[i][j];
    int N = 1<<n;
    vector<int> dp(N,0);
    dp[0]=1;
    for(int mask=0; mask<N; mask++){
        int i = __builtin_popcountll(mask);
        if(i>=n) continue;
        for(int j=0; j<n; j++){
            if(v[i][j] && ((mask>>j)&1)==0){
                int nmask = mask | (1LL<<j);
                dp[nmask] = (dp[nmask] + dp[mask]) % mod;
            }
        }
    }
    cout << dp[N-1];
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}