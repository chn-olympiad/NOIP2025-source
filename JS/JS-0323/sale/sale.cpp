#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 5e3+10;
const int MOD = 998244353;

int a[MAXN]; int b[MAXN]; // a: 2c's w ; b: 1c's w
int C[MAXN][MAXN];

struct Node{
    int sum,m,idx;
    friend bool operator < (Node a,Node b){
        return a.sum * a.m > b.sum * b.m;
    }
}c[MAXN*2];

int fpow(int x,int k){
    int ans = 1;
    while(k){
        if(k&1){
            ans *= x; ans %= MOD;
        }
        x *= x; x %= MOD;
        k >>= 1;
    }
    return ans;
}

bool cmp(int a,int b){
    return a > b;
}

void Solve(){
    int n,m; cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        c[i] = (Node){a[i],1,i};
        c[n+i] = (Node){a[i],2,i};
    }
    sort(c+1,c+2*n+1);
    int cnt = 0;
    for(int i=m;i<=2*n;i++){
        if(c[i].idx >= m) continue;
        for(int j=1;j<i;j++){
            if(c[i].idx < c[j].idx){
                cnt += fpow(2,(n - c[j].idx)) * C[c[i].idx-1][m-c[i].idx-1] % MOD;
                cnt %= MOD;
            } 
        }
    }
    cout << ((fpow(2,n)-cnt)%MOD+MOD)%MOD << '\n';
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t; cin >> c >> t;
    C[0][0] = 1;
    for(int i=1;i<MAXN;i++){
        for(int j=0;j<MAXN;j++){
            C[i][j] = (C[i-1][j-1] + C[i-1][j]) % MOD;
        }
    }
    while(t--){
        Solve();
    }
    return 0;
}