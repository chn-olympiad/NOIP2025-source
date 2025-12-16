#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define lc (x<<1)
#define rc (x<<1|1)
#define mid (l+r>>1)
using namespace std;
const int maxN = 2e5+10;
const ll INF = 1e10;
int n,q;
ll a[maxN],pre[maxN],ans[maxN];
ull cnt[maxN];
void solve1(){
    while(q--){
        int L,R;cin>>L>>R;
        for(int i = 1;i <= n;i++) ans[i] = -1e10;
        for(int len = L;len <= R;len++){
            for(int l = 1;l <= n;l++){
                int r = l+len-1;
                if(r > n) break;
                ll now = pre[r] - pre[l-1];
                for(int i = l;i <= r;i++) ans[i] = max(ans[i],now);
            }
        }
        ull tot = 0;
        for(int i = 1;i <= n;i++){
            cnt[i] = i*ans[i];
            tot ^= cnt[i];
        }
        cout<<tot<<'\n';
    }

}
ll T[maxN],lz[maxN];
void pushup(int x){T[x] = max(T[lc],T[rc]);}
void pushdown(int x,int l,int r){
    if(lz[x] == -INF) return;
    lz[lc] = max(lz[lc],lz[x]);
    lz[rc] = max(lz[rc],lz[x]);
    T[lc] = max(T[lc],lz[x]);
    T[rc] = max(T[rc],lz[x]);
    lz[x] = -INF;
}
int pos[maxN];
void build(int x,int l,int r){
    if(l == r){
        pos[l] = x;
        T[x] = lz[x] = -INF;
        return;
    }
    build(lc,l,mid);build(rc,mid+1,r);
    pushup(x);
}
void update(int x,int l,int r,int s,int t,ll d){
    if(s <= l && r <= t){
        T[x] = max(T[x],d);
        lz[x] = max(lz[x],d);
        return;
    }
    pushdown(x,l,r);
    if(s <= mid) update(lc,l,mid,s,t,d);
    if(t > mid) update(rc,mid+1,r,s,t,d);
    pushup(x);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i = 1;i <= n;i++){
        cin>>a[i];
        pre[i] = pre[i-1] + a[i];
    }
    cin>>q;
    if(n <= 1000){
        solve1();
        return 0;
    }
    while(q--){
        int L,R;cin>>L>>R;
        build(1,1,n);
        int len = L;
        for(int l = 1;l <= n;l++){
            int r = l + len-1;
            if(r > n) break;
            int x = pre[r] - pre[l-1];
            update(1,1,n,l,r,x);
        }
        ull tot = 0;
        for(int i = 1;i <= n;i++){
            cnt[i] = i*T[pos[i]];
            tot ^= cnt[i];
        }
        cout<<tot<<'\n';
    }
    return 0;
}
