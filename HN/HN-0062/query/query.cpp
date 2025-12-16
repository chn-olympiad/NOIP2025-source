#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define ls u<<1
#define rs u<<1|1
const int N=5e4+5;
const ll inf=1e15;
int n,q,a[N],l,r;
ll sum[N],ans[3005][3005];
struct segtree{
  ll tree[N*4],tag[N*4]; 
  void maketag(int u,ll val){
    tree[u]=max(tree[u],val);
    tag[u]=max(tag[u],val);
    return ;
  }
  void pushdown(int u){
    if(tag[u]==-inf) return ;
    maketag(ls,tag[u]),maketag(rs,tag[u]),tag[u]=-inf;
    return ;
  }
  void update(int u,int l,int r,int L,int R,ll val){
    if(l>=L && r<=R){
      maketag(u,val);
      return ;
    }
    int mid=l+r>>1;
    pushdown(u);
    if(mid>=L) update(ls,l,mid,L,R,val);
    if(mid+1<=R) update(rs,mid+1,r,L,R,val); 
    return ;
  }
  ll query(int u,int l,int r,int p){
    if(l==r) return tree[u];
    int mid=l+r>>1;
    pushdown(u);
    if(p<=mid) return query(ls,l,mid,p);
    else return query(rs,mid+1,r,p);
  }
}T;
struct segtree2{
  ll tree[3005*4]; 
  void pushup(int u){
    tree[u]=max(tree[ls],tree[rs]);
    return ;
  }
  void update(int u,int l,int r,int p,ll val){
    if(l==r){ tree[u]=val; return ; }
    int mid=l+r>>1; 
    if(p<=mid) update(ls,l,mid,p,val);
    else update(rs,mid+1,r,p,val); 
    pushup(u);
    return ;
  }
  ll query(int u,int l,int r,int L,int R){
    if(l>=L && r<=R) return tree[u];
    int mid=l+r>>1;
    ll ans=-inf; 
    if(mid>=L) ans=max(ans,query(ls,l,mid,L,R));
    if(mid+1<=R) ans=max(ans,query(rs,mid+1,r,L,R));
    return ans;
  }
}T2[3005];
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  cin>>n;
  for(int i=1;i<=n;i++){
    cin>>a[i];
    sum[i]=sum[i-1]+a[i];
    for(int j=1;j<=4*n;j++) T2[i].tree[j]=-inf;
  }
  for(int len=1;len<=n;len++){
    for(int i=1;i<=4*n;i++) T.tree[i]=T.tag[i]=-inf;
    for(int l=1;l+len-1<=n;l++){
      int r=l+len-1; 
      T.update(1,1,n,l,r,sum[r]-sum[l-1]);
    }
    for(int i=1;i<=n;i++) T2[i].update(1,1,n,len,T.query(1,1,n,i));
  }
  cin>>q;
  for(int i=1;i<=q;i++){
    cin>>l>>r;
    ull ans=0;
    for(int i=1;i<=n;i++){
      ull tp=T2[i].query(1,1,n,l,r);
      ans^=(i*tp);
    }
    cout<<ans<<'\n';
  }
  cerr<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";
  return 0;
}