#include<bits/stdc++.h>
using namespace std;
#define ll long long
void read(ll &x){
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
void write(ll y){
  if(!y){puts("0");return;}
  if(y<0){putchar('-');y=-y;}
  for(;y;y/=10) sta[++statop]=y%10;
  for(;statop;) putchar('0'+sta[statop--]);
  putchar('\n');
}
const int N=1e5+5;
const ll INF=0x3f3f3f3f3f3f3f3fLL;
ll n,m;
ll x[N],y[N];
ll minv=INF,maxc;
ll ans;
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  read(n);read(m);
  for(int i=1;i<=n;i++){read(x[i]);read(y[i]);}
  for(int i=1;i<=n;i++){
      minv=min(minv,x[i]+y[i]);
  }
  sort(x+1,x+n+1);
  int i=1;
  for(;i<=n;i++){
    if(x[i]>(minv>>1)) break;
    if(m>=x[i]) m-=x[i],ans++;
  }
  write(max(ans+m/minv*2,ans-1+(m+x[i-1])/minv*2));
  return 0;
}
