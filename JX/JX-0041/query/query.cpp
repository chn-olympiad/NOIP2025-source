#include<bits/stdc++.h>
using namespace std;
const signed N=100005;
#define int long long
int n,m,a[N];
struct note{
  int l,r,val;
  bool operator<(const note cmp)const{return val>cmp.val;}
}q[N];
int tot;
int f[N],R[N],ans[N];
int get(int x){return x==f[x]?x:f[x]=get(f[x]);}
void merge(int x,int y){
  x=get(x),y=get(y);
  R[x]=max(R[x],R[y]);
  f[y]=x;
  return;
}
bool v[N];
void cover(int l,int r,int val){
  int x=l;
  while(x<=r){
    if(v[x])x=R[get(x)]+1;
    if(x>r)break;
    v[x]=1,ans[x]=val,merge(l,x),x++;
  }
  return;
}
void solve(int len){
  tot=0;
  for(int i=len;i<=n;i++)++tot,q[tot].l=i-len+1,q[tot].r=i,q[tot].val=a[i]-a[i-len];
  for(int i=1;i<=n;i++)f[i]=R[i]=i,v[i]=0,ans[i]=-0x3f3f3f3f3f3f3f3f;
  sort(q+1,q+tot+1);
  for(int i=1;i<=tot;i++)cover(q[i].l,q[i].r,q[i].val);
  return;
}
int ql[N],qr[N],lans[N];
signed main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  cin>>n;
  for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
  memset(lans,0xcf,sizeof(lans));
  if(1||n>30000){
    cin>>m;
    while(m--){
      int l,r;
      cin>>l>>r;
      for(int k=l;k<=r;k++){
	solve(k);
	for(int i=1;i<=n;i++)lans[i]=max(lans[i],ans[i]);
      }
      unsigned long long answer=0;
      for(int i=1;i<=n;i++)answer=answer^(unsigned long long)i*lans[i];
      cout<<answer<<'\n';
    }
    return 0;
  }
  return 0;
}
// N=?
// i/j,n/m
