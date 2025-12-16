#include <bits/stdc++.h>

using namespace std;


using ull=unsigned long long;
#define int long long
struct Q {
    int l, r, id;
}; vector<Q> q;

int n, m, a[50010]; ull ans[1048];
int tmp[50010]; int maxs[50010];

int que[50010], L, R;

void work(int len) {
    // deque<int> 
    L=1, R=0;
    for (int i=1; i<=n; ++i) {
        while (L<=R && que[L]<i) ++L;
        if (i+len-1<=n) {
            while (L<=R && a[que[R]]-a[que[R]-len]<=a[i+len-1]-a[i-1]) --R;
            que[++R]=i+len-1;
        }
        tmp[i]=max(tmp[i],a[que[L]]-a[que[L]-len]);
    }
}

void solveA() {
    for (auto [l,r,id]: q) {
        for (int i=1; i<=n; ++i) tmp[i]=-1e18;
        for (int i=l; i<=r; ++i) work(i);
        // for (int i=1; i<=n; ++i) cerr<<tmp[i]<<' '; cerr<<'\n';
        for (int i=1; i<=n; ++i) ans[id]^=ull(tmp[i])*ull(i);
    }
}

int ansl[33][50010];

void solveB() {
    for (int len=1; len<=n && len<=32; ++len) {
        for (int i=1; i<=n; ++i) tmp[i]=-1e18;
        work(len);
        swap(ansl[len],tmp);
    }
    for (auto [l,r,id]: q) {
        for (int i=1; i<=n; ++i) {
            int mx=-1e18;
            for (int j=l; j<=r; ++j) mx=max(mx,ansl[j][i]);
            ans[id]^=ull(mx)*ull(i);
        }
    }

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifndef LOCAL
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    #endif
    cin>>n;
    for (int i=1; i<=n; ++i) cin>>a[i], a[i]+=a[i-1];
    cin>>m;
    bool flagA=true;
    bool flagB=true;
    bool flagC=true;
    bool flagD=true;
    for (int i=1,l,r; i<=m; ++i) {
        cin>>l>>r;
        q.push_back({l,r,i});
        flagA&=l==r;
        flagB&=r<=32;
        // flagC&=l==r;
        // flagD&=l==r;
    }
    if (flagB) solveB();
    else solveA();
    for (int i=1; i<=m; ++i) cout<<ans[i]<<'\n';
}