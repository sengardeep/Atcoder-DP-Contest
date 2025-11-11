#include <bits/stdc++.h>
using namespace std;

#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define vll vector<ll>
#define pb push_back
#define mp make_pair
#define all(x) x.begin(), x.end()

const int N=1e6+5;
int dp[N];
void solve() {
    int n,w;
    cin>>n>>w;
    vector<int> weight(n),value(n);
    for(int i=0;i<n;i++) cin>>weight[i]>>value[i];
    for(int i=0;i<N;i++) dp[i]=1e10; //dp[i]=min weight till value i
    dp[0]=0;
    for(int i=0;i<n;i++){
        for(int j=N-1;j>=value[i];j--){
            dp[j]=min(dp[j],weight[i]+dp[j-value[i]]);
        }
    }
    for(int i=N-1;i>=0;i--){
        if(dp[i]<=w)
        {
            cout<<i;
            return;
        }
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}