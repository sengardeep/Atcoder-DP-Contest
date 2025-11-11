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
    int n,w;
    cin>>n>>w;
    vector<int> weight(n),value(n);
    for(int i=0;i<n;i++) cin>>weight[i]>>value[i];
    vector<int> dp(w+1,0); //dp[i]:max possible v till i
    for(int i=0;i<n;i++){
        for(int j=w;j>=weight[i];j--){
            dp[j]=max(dp[j],value[i]+dp[j-weight[i]]);
        }
    }
    int ans=*max_element(all(dp));
    cout<<ans;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}