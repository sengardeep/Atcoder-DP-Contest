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
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    vector<int> dp(k+1,-1);
    dp[0]=0;
    for(int i=1;i<=k;i++)
    {
        int flag=1;
        for(int j=0;j<n;j++){
            if(i>=v[j]){
                dp[i]=max(dp[i],dp[i-v[j]]^1);
                flag=0;
            }
        }
        if(flag) dp[i]=0;
    }
    if(dp[k]) cout<<"First";
    else cout<<"Second";
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}