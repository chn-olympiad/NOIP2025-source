#include<bits/stdc++.h>
#define bk(v,i) (v[v.size() - i])
#define all(v) v.begin(),v.end()
#define int long long
using namespace std;
const int INF = 1e18 + 1;
template<typename T> inline void chkmax(T& x,T y){ ( x < y ) && ( x = y ); }
template<typename T> inline void chkmin(T& x,T y){ ( x > y ) && ( x = y ); }
const int N = 5e4 + 5;
int n,q;
int a[N],sum[N];
struct ask {
    int l,r;
} Q[1024 + 5];
int lg[N];
vector<vector<int>> st[N]; 
inline int query(int l,int r,vector<vector<int>> &st){
    if(l > r) return -INF;
    int len = lg[r - l + 1];
    int ans = max(st[l][len],st[r - (1 << len) + 1][len]);
    return ans;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1;i <= n;i++) 
        cin >> a[i],sum[i] = a[i] + sum[i-1];
    int mx = INF;
    bool fl = 1;
    cin >> q;
    for(int i = 1;i <= q;i++){
        cin >> Q[i].l >> Q[i].r,chkmax(mx,Q[i].r);
        if(Q[i].l ^ Q[i].r) fl = 0;
    }
    lg[0] = -1;
    for(int i = 1;i <= n;i++) lg[i] = lg[i >> 1] + 1;
    for(int i = 1;i <= n;i++){
        int len = min(mx - 1,n - i);
        st[i].resize(len + 5);
        for(int j = 0;j <= len;j++){
            for(int k = 0;k < lg[n] + 5;k++) st[i][j].push_back(-INF);
        }
        for(int j = 0;j <= len;j++) st[i][j][0] = sum[i + j] - sum[i];
        for(int k = 1;k <= lg[n];k++)
            for(int j = 0;j + (1 << k) - 1 <= len;j++)
                st[i][j][k] = max(st[i][j][k-1],st[i][j + (1 << k-1)][k-1]);
    }
    for(int i = 1;i <= q;i++){
        unsigned int ans = 0;
        for(int j = 1;j <= n;j++){
            int mx = -INF;
            for(int l = j;l && j - l + 1 <= Q[i].r;l--){
                chkmax(mx,sum[j] - sum[l-1] + query(max(0ll,Q[i].l - (j - l + 1)),min(n - j,Q[i].r - (j - l + 1)),st[j]));
            }
            // cerr << mx << "\n";
            ans ^= 1ull * mx * j;
        }
        cout << ans << "\n";
    }
    return 0;
}