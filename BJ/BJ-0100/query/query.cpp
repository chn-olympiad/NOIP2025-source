#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const int MAXN = 5e4 + 5;
int n,q;
int a[MAXN];
int l[MAXN],r[MAXN];
vector<ll> pre[MAXN];
ll f[MAXN];

struct Data{
    int l,r;
    ll val;
    Data(){}
    Data(int l,int r,ll val):l(l),r(r),val(val){}
};
Data dt[MAXN];

inline bool operator < (Data a,Data b){
    return a.val >= b.val;
}

namespace DSU{
    int fa[MAXN],sz[MAXN],maxval[MAXN];

    void init(){
        for (int i = 1;i <= n + 1;i ++){
            fa[i] = i;
            sz[i] = 1;
            maxval[i] = i;
        }
    }

    int find(int x){
        if (x == fa[x])return x;
        return fa[x] = find(fa[x]);
    }

    inline void merge(int x,int y){
        x = find(x),y = find(y);
        if (x == y)return;
        if (sz[x] < sz[y])swap(x,y);
        fa[y] = x;
        sz[x] += sz[y];
        maxval[x] = max(maxval[x],maxval[y]);
    }
}

struct ST{
    vector<ll> ST[17];
    int n,lg;

    void init(vector<ll> &vec){
        n = vec.size() - 1;
        lg = (31 ^ __builtin_clz(n - 1)) + 1;
        for (int i = 0;i <= lg;i ++)ST[i].resize(n + 1);
        for (int i = 1;i <= n;i ++)ST[0][i] = vec[i];
        for (int j = 1;j <= lg;j ++)
            for (int i = 1;i + (1 << j) - 1 <= n;i ++)
                ST[j][i] = max(ST[j - 1][i],ST[j - 1][i + (1 << (j - 1))]);
    }

    ll query(int l,int r){
        int len = 31 ^ __builtin_clz(r - l + 1);
        return max(ST[len][l],ST[len][r - (1 << len) + 1]);
    }
};
ST st[MAXN];

void init(int k){
    ll sum = 0;
    for (int i = 1;i < k;i ++)sum += a[i];
    for (int i = k;i <= n;i ++){
        sum += a[i] - a[i - k];
        dt[i] = Data(i - k + 1,i,sum);
    }
    sort(dt + k,dt + n + 1);
    DSU::init();
    for (int i = k;i <= n;i ++){
        int l = DSU::maxval[DSU::find(dt[i].l)];
        while (l <= dt[i].r){
            f[l] = dt[i].val;
            DSU::merge(l,l + 1);
            l = DSU::maxval[DSU::find(l)];
        }
    }
}

int main(){
    #ifndef kevin
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    #endif
    scanf("%d",&n);
    for (int i = 1;i <= n;i ++)scanf("%d",a + i);
    scanf("%d",&q);
    int maxr = 0;
    for (int i = 1;i <= q;i ++){
        scanf("%d%d",l + i,r + i);
        if (l[i] != r[i])maxr = max(maxr,r[i]);
    }
    if (maxr){
        for (int i = 1;i <= n;i ++)pre[i].resize(maxr + 1);
        for (int i = 1;i <= maxr;i ++){
            init(i);
            for (int j = 1;j <= n;j ++)pre[j][i] = f[j];
        }
        for (int i = 1;i <= n;i ++){
            // for (int j = 1;j <= maxr;j ++)printf("pre %d %d = %d\n",i,j,pre[i][j]);
            st[i].init(pre[i]);
        }
    }

    for (int i = 1;i <= q;i ++){
        ull ans = 0;
        if (l[i] == r[i]){
            init(r[i]);
            for (int j = 1;j <= n;j ++)ans ^= (ull)j * f[j];
        }else{
            for (int j = 1;j <= n;j ++)ans ^= (ull)j * st[j].query(l[i],r[i]);
        }
        printf("%llu\n",ans);
    }
    return 0;
}