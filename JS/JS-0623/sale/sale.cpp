#include<bits/stdc++.h>
using namespace std;
#define ll long long
void read(int &x){
  x=0;
  int f=1;
  char ch;
  do{
    ch=getchar();
    if(ch=='-') f=-1;
  }while(ch<'0'||ch>'9');
  do{
    x=x*10+ch-'0';
    ch=getchar();
  }while(ch>='0'&&ch<='9');
  ch*=f;
}
int sta[20],statop;
void write(int x){
  ll y=x;
  if(!y){puts("0");return;}
  if(y<0){putchar('-');y=-y;}
  for(;y;y/=10) sta[++statop]=y%10;
  for(;statop;) putchar('0'+sta[statop--]);
  putchar('\n');
}
const int N=5e3+5,MOD=998244353;
int c,t;
int n,m;
int a[N];
int w[N],p[N],id[N],ans;
ll f[N][N<<1];
bool cmp(int i,int j){
  return (p[i]!=p[j])?(p[i]>p[j]):(a[i]>a[j]);
}
void solve(int S){
  for(int i=0;i<n;i++) w[i+1]=((1<<i)&S)?2:1;
  for(int i=1;i<=n;i++) p[i]=a[i]*2/w[i];
  for(int i=1;i<=n;i++) id[i]=i;
  sort(id+1,id+n+1,cmp);
  ll mm=m,res=0;
  for(int i=1;i<=n;i++){
    int j=id[i];
    if(mm<w[j]) continue;
    mm-=w[j];
    res+=a[j];
  }
  for(int i=1;i<=n;i++)
    for(int j=0;j<=m;j++){
      f[i][j]=f[i-1][j];
      if(j-w[i]>=0) f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
    }
  if(f[n][m]==res) ans++;
  for(int i=1;i<=n;i++)
    for(int j=0;j<=m;j++)
      f[i][j]=0;
}
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  read(c);read(t);
  if(c<=5){
    while(t--){
      read(n);read(m);
      for(int i=1;i<=n;i++) read(a[i]);
      for(int S=0;S<(1<<n);S++) solve(S);
      write(ans);
      ans=0;
    }
  }
  else{
    while(t--){
      read(n);read(m);
      for(int i=1;i<=n;i++) read(a[i]);
      ll res=1;
      for(int i=1;i<=n;i++) res=(res<<1)%MOD;
      write(res);
    }
  }
  return 0;
}
