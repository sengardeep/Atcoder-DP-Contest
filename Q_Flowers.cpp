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
    cin >> n;
    vector<int> h(n), b(n);
    for (int i = 0; i < n; i++) cin >> h[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    struct SegTree {
        int N;
        vector<int> st;
        SegTree(int n) {
            N = 1;
            while (N < n) N <<= 1;
            st.assign(2 * N, 0);
        }
        void update(int pos, int val) {
            pos += N;
            st[pos] = max(st[pos], val);
            for (pos >>= 1; pos; pos >>= 1)
                st[pos] = max(st[2 * pos], st[2 * pos + 1]);
        }
        int query(int l, int r) { // inclusive
            if (l > r) return 0;
            l += N; r += N;
            int res = 0;
            while (l <= r) {
                if (l & 1) res = max(res, st[l++]);
                if (!(r & 1)) res = max(res, st[r--]);
                l >>= 1; r >>= 1;
            }
            return res;
        }
    };
    SegTree dp=SegTree(n+1);
    for(int i=0;i<n;i++){
        int x=b[i]+dp.query(0,h[i]);
        dp.update(h[i],x);
    }
    int ans=dp.query(0,n);
    cout<<ans;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}