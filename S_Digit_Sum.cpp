#include <bits/stdc++.h>
using namespace std;

#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define vll vector<ll>
#define pb push_back
#define mp make_pair
#define all(x) x.begin(), x.end()
const int MOD = 1e9+7;

void solve() {
    string s;
    cin>>s;
    int mod;
    cin>>mod;
    vector dp(s.size(),vector(mod,vector(2,-1)));
    function<int(int,int,int)> f=[&](int index,int currMod,int isTight)->int{
        if(index==s.size()) return !currMod;
        if(dp[index][currMod][isTight]!=-1) return dp[index][currMod][isTight];
        int ans=0;
        for(int d=0;d<=(isTight?(s[index]-'0'):9);d++){
            ans=(ans+f(index+1,(currMod+d)%mod,(isTight&&d==(s[index]-'0'))))%MOD;
        }
        return dp[index][currMod][isTight]=ans;
    };
    cout<<(f(0,0,1)-1+MOD)%MOD;  //-1 because it will consider 0 also but qs asking from 1
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}