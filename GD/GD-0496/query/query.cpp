#include<cstdio>
#include<vector>
#include<algorithm>
#include<cstring>
const int N=5e4+1;
int a[N], L[N], R[N];
bool tmp[N];
long long pre[N];
int n, q;
std::vector<std::pair<long long, int>> v[33];
struct seg {
    long long tree[33<<2];
    void update(int p, int pl, int pr, int x, int y) {
        if(pl==pr) return tree[p]=y, void();
        int mid=pl+pr>>1;
        if(x<=mid) update(p<<1, pl, mid, x, y);
        else update(p<<1|1, mid+1, pr, x, y);
        tree[p]=std::max(tree[p<<1], tree[p<<1|1]);
    }
    long long query(int p, int pl, int pr, int l, int r) {
        if(l<=pl&&pr<=r) return tree[p];
        int mid=pl+pr>>1;
        long long res=-0x7f7f7f7f7f7f7f7f;
        if(l<=mid) res=std::max(res, query(p<<1, pl, mid, l, r));
        if(r>mid) res=std::max(res, query(p<<1|1, mid+1, pr, l, r));
        return res;
    }
}tr[N];
int main() {
    freopen("query.in" ,"r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i=1; i<=n; i++) {
        scanf("%d", a+i);
        pre[i]=pre[i-1]+a[i];
    }
    scanf("%d", &q);
    for(int i=0; i<q; i++) {
        scanf("%d %d", L+i, R+i);
    }
    for(int i=1; i<=32; i++) {
        for(int l=1, r=l+i-1; r<=n; l++, r++) {
            v[i].emplace_back(pre[r]-pre[l-1], l);
        }
        std::sort(v[i].begin(), v[i].end(), [](const std::pair<long long, int>& a, const std::pair<long long, int>& b) {
            return a>b;
        });
        memset(tmp, 0, sizeof tmp);
        for(auto j:v[i]) {
            for(int l=j.second; l<=j.second+i-1; l++) {
                if(tmp[l]) continue;
                tmp[l]=1;
                tr[l].update(1, 1, 32, i, j.first);
            }
        }
    }
    for(int i=0; i<q; i++) {
        unsigned long long ans=0;
        for(int j=1; j<=n; j++) {
            ans^=(unsigned long long)(j*tr[j].query(1, 1, 32, L[i], R[i]));
        }
        printf("%llu\n", ans);
    }
}