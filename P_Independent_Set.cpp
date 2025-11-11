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
    vector<int> adj[n+1];
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    vector<vector<int>> dp(n+1,vector<int>(2,-1));
    vector<int> vis(n+1,0);
    function<int(int,int,int)> helper=[&](int node,int par,int prev)->int{
        if(dp[node][prev]!=-1) return dp[node][prev];
        int black=0;
        if(!prev){
            black=1;
            for(auto it : adj[node]){
                if(it!=par) black=(black*helper(it,node,1))%mod;
            }
        }
        int white=1;
        for(auto it : adj[node]) if(it!=par) white=(white*helper(it,node,0))%mod;
        return dp[node][prev]=(black+white)%mod;
    };
    cout<<helper(1,0,0);
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}



/*Let’s imagine you have a root node r with two children a and b.
You want to count all valid colorings of the tree.
Each subtree (like the one rooted at a or b) can be colored in some number of ways.
Say:

ways(a) = number of valid colorings of subtree rooted at a

ways(b) = number of valid colorings of subtree rooted at b

Now, when you combine them for the parent node r:

Whatever valid configuration you choose for a,you can independently choose any valid configuration for b.

So, for every choice of coloring in a,you have ways(b) choices in b.

That means total combinations: Total=ways(a)*ways(b)

That’s why we use multiplication (*).*/