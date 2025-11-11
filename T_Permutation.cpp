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
    string s;
    cin>>s;
    vector<vector<int>> dp(n+1,vector<int>(n+1,0));
    //dp[len][b] = number of valid permutations of length len whose last element has rank b
    dp[1][1]=1; 
    for(int len=2;len<=n;len++){
        vector<int> pre(n+1,0);
        for(int i=1;i<=len;i++) pre[i]=(pre[i-1]+dp[len-1][i])%mod;
        auto rangeSum=[&](int l,int r){
            return (pre[r]-pre[l-1]+mod)%mod;
        };
        for(int b=1;b<=len;b++){
            int L,R;
            if(s[len-2] == '<') {
                L=1;
                R=b-1;
            }else{
                L=b;
                R=len;
            }
            if(L<=R) dp[len][b]=(dp[len][b]+rangeSum(L,R))%mod;
        }
    }
    int ans=0;
    for(int b=1;b<=n;b++) ans=(ans+dp[n][b])%mod;
    cout<<ans;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}


//https://chatgpt.com/share/69134e55-39a8-8006-8364-02e012208181