#include<bits/stdc++.h>
using namespace std;

#define int long long 
#define i1 __int128
const int N=50010,inf=1e15;
int n,a[N],f[3010][3010],pre[N],q;
i1 m=1;
void out(i1 ret){
	vector<int> out;
    out.clear();
    while(ret) out.push_back(ret%10),ret/=10;
    reverse(out.begin(),out.end());
	for(auto x:out) cout<<x;
    cout<<endl;
}
struct tree{
  int t[13010],laz[13000];
  #define ls(x) x<<1
  #define rs(x) x<<1|1
  void pushup(int k){
    t[k]=max(t[ls(k)],t[rs(k)]);
  }
  void pushdown(int k){
    if(laz[k]>-inf){
      int val=laz[k];laz[k]=-inf;
      t[ls(k)]=max(t[ls(k)],val);
      t[rs(k)]=max(t[rs(k)],val);
      laz[ls(k)]=max(laz[ls(k)],val);
      laz[rs(k)]=max(laz[rs(k)],val);
    }
  }
  void build(int l,int r,int k){
    t[k]=laz[k]=-inf;
    if(l==r) return;
    int mid=l+r>>1;
    build(l,mid,ls(k)),build(mid+1,r,rs(k));
    pushup(k);
  }
  void modify(int l,int r,int k,int x,int y,int val){
    if(x<=l&&r<=y){
      t[k]=max(t[k],val);
      laz[k]=max(laz[k],val);
      return;
    }
    int mid=l+r>>1;pushdown(k);
    if(x<=mid) modify(l,mid,ls(k),x,y,val);
    if(y>mid) modify(mid+1,r,rs(k),x,y,val);
    pushup(k);
  }
  int query(int l,int r,int k,int x,int y){
    if(x<=l&&r<=y) return t[k];
    int mid=l+r>>1,ret=-inf;pushdown(k);
    if(x<=mid) ret=max(ret,query(l,mid,ls(k),x,y));
    if(y>mid) ret=max(ret,query(mid+1,r,rs(k),x,y));
    return ret;
  }
}t1[3010],t2[3010];
signed main(){
  cin.tie(0)->ios::sync_with_stdio(0);
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  cin>>n;
  for(int i=1;i<=64;i++){
  	m*=(i1)2;
  }
  const i1 mod=m;
  for(int i=1;i<=n;i++) {
    cin>>a[i],pre[i]=pre[i-1]+a[i];
    t1[i].build(1,n,1);
    t2[i].build(1,n,1);
  }
  for(int l=1;l<=n;l++){
    for(int r=l;r<=n;r++){
      t1[r-l+1].modify(1,n,1,l,r,pre[r]-pre[l-1]);
    }
  }
  for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
      int val=t1[j].query(1,n,1,i,i);
      t2[i].modify(1,n,1,j,j,val);
    }
  }
  cin>>q;
  while(q--){
    int l,r;cin>>l>>r;//changduqujian
    i1 ret=0;
    for(int i=1;i<=n;i++){
      i1 val=(i1)t2[i].query(1,n,1,l,r);
      val=(((i1)i*val)%mod+mod)%mod;
      ret=ret^val;
    }
    out(ret);
  }
  return 0;
}
