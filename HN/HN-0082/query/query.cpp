#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
namespace fisher{
const int N=5e4+5,inf=-1e18;
struct node{
    int id,l,r;
    friend bool operator <(const node &x,const node &y){
        return x.l!=y.l?x.l<y.l:x.r<y.r;
    }
}q[N];
struct tree{
    int mx,mn,tag;
}t[N];
int n,m,a[N],sum[N];
unsigned int ans[N];
bool ok1=1,ok2=1;
map <pair<int,int>,unsigned> mp;
void build(int i,int l,int r){
    t[i]={inf,inf,inf};
    if(l==r) return;
    int mid=(l+r)>>1;
    build(ls(i),l,mid);
    build(rs(i),mid+1,r);
}
void modify(int i,int k){
    if(t[i].mn<k) t[i].mn=k,t[i].tag=k;
    if(t[i].mx<k) t[i].mx=k;
}
void push_down(int i){
    if(t[i].tag==inf) return;
    modify(ls(i),t[i].tag);
    modify(rs(i),t[i].tag);
    t[i].tag=inf;
}
void push_up(int i){
    t[i].mx=max(t[ls(i)].mx,t[rs(i)].mx);
    t[i].mn=min(t[ls(i)].mn,t[rs(i)].mn);
}
void update(int nl,int nr,int l,int r,int i,int k){
    if(nl<=l&&r<=nr) return modify(i,k);
    int mid=(l+r)>>1;
    push_down(i);
    if(nl<=mid) update(nl,nr,l,mid,ls(i),k);
    if(mid<nr) update(nl,nr,mid+1,r,rs(i),k);
    push_up(i);
}
int query(int nx,int l,int r,int i){
    if(l==r) return t[i].mx;
    int mid=(l+r)>>1;
    push_down(i);
    if(nx<=mid) return query(nx,l,mid,ls(i));
    else return query(nx,mid+1,r,rs(i));
    return inf;
}
unsigned int calc(){
    unsigned int res=0;
    for(unsigned int j=1;j<=(unsigned int)n;j++)
        res^=(query(j,1,n,1)*j);
    return res;
}
signed coco(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>m;
    for(int i=1;i<=m;i++){
        cin>>q[i].l>>q[i].r;
        q[i].id=i;
        ok1&=(q[i].l==q[i].r);
        ok2&=(q[i].r<=32);
    }
    sort(q+1,q+m+1);q[0]={0,0,0};
    if(ok1){
        for(int i=1;i<=m;i++){
            if(q[i].l==q[i-1].l) ans[q[i].id]=calc();
            else{
                build(1,1,n);
                for(int j=1,len=q[i].l;j<=n-len+1;j++)
                    update(j,j+len-1,1,n,1,sum[j+len-1]-sum[j-1]);
                ans[q[i].id]=calc();
            }
        }
    }
    else for(int i=1,r=0;i<=m;i++){
        if(q[i].l!=q[i-1].l)
            build(1,1,n),r=q[i].l;
        while(r<=q[i].r){
            for(int j=1;j<=n-r+1;j++)
                update(j,j+r-1,1,n,1,sum[j+r-1]-sum[j-1]);
            r++;
        }
        ans[q[i].id]=calc();
    }
    for(int i=1;i<=m;i++) cout<<ans[i]<<'\n';
    return 0;
}}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    return fisher::coco();
}