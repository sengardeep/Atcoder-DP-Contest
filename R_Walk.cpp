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

struct matrix {
    vector<vector<long long>> mat;
    int N;
    matrix(int n) : N(n) {
        mat.resize(N, vector<long long>(N, 0));
    }
    // Provide indexing and iteration to use matrix like a 2D array/vector
    vector<long long>& operator[](size_t i) { return mat[i]; }
    const vector<long long>& operator[](size_t i) const { return mat[i]; }
    auto begin() { return mat.begin(); }
    auto end() { return mat.end(); }
    auto begin() const { return mat.begin(); }
    auto end() const { return mat.end(); }
};
matrix createIdentity(int N) {
    matrix I(N);
    for (int i = 0; i < N; ++i) {
        I.mat[i][i] = 1;
    }
    return I;
}
matrix multiply(const matrix& A, const matrix& B) {
    int N = A.N;
    matrix C(N);
    for (int i = 0; i < N; ++i) {        
        for (int j = 0; j < N; ++j) {  
            for (int k = 0; k < N; ++k) {
                long long product = (A.mat[i][k] * B.mat[k][j]) % mod;
                C.mat[i][j] = (C.mat[i][j] + product) % mod;
            }
        }
    }
    return C;
}
matrix power(matrix A, long long p) {
    int N = A.N;
    matrix res = createIdentity(N);
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            A.mat[i][j] = (A.mat[i][j] % mod + mod) % mod;
        }
    }
    //Binexpo
    while (p > 0) {
        if (p & 1) {
            res = multiply(res, A);
        }
        A = multiply(A, A);
        p >>= 1;
    }
    return res;
}

void solve() {
    int n,k;
    cin>>n>>k;
    matrix adj(n);
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>adj[i][j];
    matrix exp=power(adj,k);
    int ans=0;
    for(auto it : exp) for(auto x : it) ans=(ans+x)%mod;
    cout<<ans;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}