#include <iostream>
#include <iomanip>
#include <climits>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
using big = long long;
using ubig = unsigned long long;

struct SGT {
    struct tnode {
        int l,r;
        long long maxq, lazy;
        inline int mid() {return l+r>>1;}
    } t[200005];
    inline int L(int u) {return u<<1;}
    inline int R(int u) {return (u<<1)|1;}
    void update(int u) {
        t[u].maxq=max(t[L(u)].maxq,t[R(u)].maxq);
    }
    void updlazy(int u) {
        t[L(u)].maxq=max(t[L(u)].maxq, t[u].lazy);
        t[R(u)].maxq=max(t[R(u)].maxq, t[u].lazy);
        t[L(u)].lazy=max(t[L(u)].lazy, t[u].lazy);
        t[R(u)].lazy=max(t[R(u)].lazy, t[u].lazy);
        t[u].lazy=(long long)-1e18;
    }
    void build(int l, int r, int u=1) {
        t[u]=tnode{l,r,(long long)-1e18,(long long)-1e18};
        if(l==r) return;
        int mid=l+r>>1;
        build(l,mid,L(u));
        build(mid+1,r,R(u));
    }
    void setl(int l, int r, long long k, int u=1) {
        if(l<=t[u].l&&t[u].r<=r) {
            t[u].maxq = max(t[u].maxq, k);
            t[u].lazy = max(t[u].lazy, k);
            return;
        }
        int mid=t[u].mid();
        updlazy(u);
        if(l<=mid) setl(l, r, k, L(u));
        if(mid+1<=r) setl(l, r, k, R(u));
        update(u);
    }
    long long geto(int x, int u=1) {
        if(t[u].l==t[u].r) {
            return t[u].maxq;
        }
        int mid=t[u].mid();
        updlazy(u);
        long long ans=0;
        if(x<=mid) ans=geto(x, L(u));
        else ans=geto(x, R(u));
        update(u);
        return ans;
    }
} T;
long long a[50005],s[50005],n;
void solve() {
    T.build(1, n);
    int L, R;cin>>L>>R;
    for(int l=1, r=L, len=L; r<=n; r++, len++) {
        while(len>R) l++,len--;
        T.setl(l, r, s[r]-s[l-1]);
        while(a[l]<0 && len>L) l++,len--;
        T.setl(l, r, s[r]-s[l-1]);
    }
    unsigned long long ans=0;
    for(int i=1;i<=n;i++) {
        long long ti=T.geto(i);
        unsigned long long tans=1ULL*ti*i;
        ans^=tans;
    }
    cout<<ans<<"\n";
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    int q;cin>>q;
    while(q--) solve();
    return 0;
}

