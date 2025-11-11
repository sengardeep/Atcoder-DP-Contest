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
    vector<double> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    vector dp(n+1,vector(n+1,0.00)); //dp[i][j] : prob of getting j heads till i
    dp[0][0]=1.00;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n;j++){
            dp[i][j]+=dp[i-1][j]*(1.0-v[i-1]);
            if(j>0)
            dp[i][j]+=dp[i-1][j-1]*(v[i-1]);
        }
    }
    int x=n/2+1;
    double ans=0.0;
    for(int i=x;i<=n;i++)  ans+=dp[n][i];
    cout<<fixed<<setprecision(10)<<ans;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}