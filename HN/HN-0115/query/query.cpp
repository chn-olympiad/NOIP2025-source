#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4+5, K = 16;
int n, q, L, R, lb[N];
ll a[N], s[N], f[N][K];
ll get(int l, int r){
    int k = lb[r-l+1];
    //cout << l << ' ' << r << ' ' << min(f[l][k], f[r-(1<<k)+1][k]) << '\n';
    return min(f[l][k], f[r-(1<<k)+1][k]);
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    for(int i=2;i<N;++i) lb[i] = lb[i>>1] + 1;
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        f[i][0] = s[i] = s[i-1] + a[i];
    }
    for(int j=1;j<K;++j)
        for(int i=0;i+(1<<j)-1<=n;++i)
            f[i][j] = min(f[i][j-1], f[i+(1<<j-1)][j-1]);
    cin>>q;
    while(q--){
        cin>>L>>R;
        ull ans = 0;
        for(int i=1;i<=n;++i){
            ll k = -1e18;
            for(int r=max(i,L);r<=R+i-1&&r<=n;++r) k = max(k, s[r]-get(max(0,r-R), min(r-L,i-1)));
            ans ^= ull(k) * i;
            //cout << k << ' ';
        }
        cout << ans << '\n';
    }
}
