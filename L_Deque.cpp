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
    vector<vector<int>> dp(n,vector<int>(n,-1));
    function<int(int,int)> helper=[&](int i,int j)->int{
        if(i>j) return 0LL;
        if(dp[i][j]!=-1) return dp[i][j];
        return dp[i][j]=max(v[i]+min(helper(i+1,j-1),helper(i+2,j)),v[j]+min(helper(i,j-2),helper(i+1,j-1)));
    };
    int x=helper(0,n-1);
    int sum=0; for(auto it : v) sum+=it;
    int y=sum-x;
    cout<<x-y;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}