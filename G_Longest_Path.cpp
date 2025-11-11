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
    int n,m;
    cin>>n>>m;
    vector<int> adj[n];
    vector<int> indeg(n);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        --u;
        --v;
        adj[u].pb(v);
        indeg[v]++;
    }
    queue<int> q;
    vector<int> dp(n,-1); //dp[i]:best path length ending at i
    for(int i=0;i<n;i++){
        if(!indeg[i]){
            q.push(i);
            dp[i]=0;
        }
    }
    //Kahn's
    while(!q.empty()){
        int node=q.front();
        q.pop();
        for(auto child : adj[node]){
            dp[child]=max(dp[child],1+dp[node]);
            indeg[child]--;
            if(!indeg[child]) q.push(child);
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