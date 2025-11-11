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
    string s,t;
    cin>>s>>t;
    int n=s.size(),m=t.size();
    vector dp(n+1,vector(m+1,0));
    for(int i=n-1;i>=0;i--){
        for(int j=m-1;j>=0;j--){
            if(s[i]==t[j]) dp[i][j]=1+dp[i+1][j+1];
            else {
                dp[i][j]=max(dp[i+1][j],dp[i][j+1]);
            }
        }
    }
    string ans="";
    int i=0,j=0;
    while(i<n&&j<m){
        if(s[i]==t[j]) 
        {
            ans+=s[i];
            i++;
            j++;
        }
        else{
            if(dp[i+1][j]>dp[i][j+1]) i++;
            else j++;
        }
    }
    cout<<ans;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}