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
    vector<int> pre(1<<n); //Preprocessing all masks
    for(int mask=0;mask<(1<<n);mask++){
        int temp=0;
        for(int i=0;i<n;i++){
            if(mask&(1<<i))
            {
                for(int j=0;j<=i;j++){
                    if((mask&(1<<j))) temp=(temp+v[i][j]);
                }
            }
        }
        pre[mask]=temp;
    }
    vector<int> dp((1<<n),0);
    for(int mask=0;mask<(1<<n);mask++){
       int sub=mask;
       while(sub){
        dp[mask]=max(dp[mask],dp[mask^sub]+pre[sub]);
        sub=(sub-1)&mask;
       }
    }
    cout<<dp[(1<<n)-1];
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}

//sub = (sub - 1) & mask; is a classic bitmask trick to efficiently generate all submasks of a given mask