#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int128 __int128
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
int sta[40],statop;
void write(int128 x){
  ll y=x;
  if(!y){puts("0");return;}
  if(y<0){putchar('-');y=-y;}
  for(;y;y/=10) sta[++statop]=y%10;
  for(;statop;) putchar('0'+sta[statop--]);
  putchar('\n');
}
const int N=1e4+5;
const ll INF=0x3f3f3f3f3f3f3f3fLL;
int n,q,a[N];
ll s[N];
ll ans[N][N];
int128 MOD=1;
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  read(n);
  for(int i=1;i<=n;i++) read(a[i]);
  for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
  for(int i=1;i<=n;i++) for(int len=1;len<=n;len++) ans[i][len]=-INF;
  for(int l=1;l<=n;l++)
    for(int r=l;r<=n;r++){
      int len=r-l+1;
      for(int k=l;k<=r;k++)
        ans[k][len]=max(ans[k][len],s[r]-s[l-1]);
    }
  for(int i=1;i<=64;i++) MOD<<=1;
  read(q);
  while(q--){
    int l,r;
    read(l);read(r);
    int128 res=0;
    for(int i=1;i<=n;i++){
      ll val=-INF;
      for(int len=l;len<=r;len++){
        val=max(val,ans[i][len]);
      }
      val=(val+MOD)%MOD;
      res^=((i*val)+MOD)%MOD;
    }
    write(res);
  }
  return 0;
}

