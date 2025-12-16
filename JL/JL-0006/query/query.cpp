#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define int long long
const int N=5e4+10,inf=1e10;
int n,q,a[N];
ull ans;
struct node{int l,r,w;};
int t[N<<2],tag[N<<2];
#define mid ((l+r)>>1)
#define ls (u<<1)
#define rs (u<<1|1)
#define lson ls,l,mid
#define rson rs,mid+1,r
void work(int u,int v){t[u]=tag[u]=v;}
void build(int u,int l,int r){
    t[u]=tag[u]=-inf;
    if(l==r) return;
    build(lson);build(rson);
}
void pushdown(int u){
    if(tag[u]==-inf) return;
    work(ls,tag[u]);work(rs,tag[u]);
    tag[u]=-inf;
}
void upd(int u,int l,int r,int x,int y,int v){
    if(x<=l&&r<=y) return work(u,v);
    pushdown(u);
    if(x<=mid) upd(lson,x,y,v);
    if(y>mid) upd(rson,x,y,v); 
}
void query(int u,int l,int r){
    if(l==r) {ans^=(ull)(t[u]*l);return;}
    pushdown(u);
    query(lson);query(rson);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        vector<node> vec;
        for(int len=L;len<=R;len++)
            for(int i=1;i+len-1<=n;i++){
                int j=i+len-1;
                vec.push_back({i,j,a[j]-a[i-1]});
            }
        sort(vec.begin(),vec.end(),[](node a,node b){return a.w<b.w;});
        build(1,1,n);
        for(node it:vec) upd(1,1,n,it.l,it.r,it.w);
        ans=0;
        query(1,1,n);
        cout<<ans<<"\n";
    }
    return 0;
}