#include<bits/stdc++.h>
using namespace std;
const int Mod=998244353;
struct node {
  int a,w;
  int operator>(const node n) const{
    if(1ll*a*n.w==1ll*n.a*w)
      return a>n.a;
    return 1ll*a*n.w>1ll*n.a*w;
  }
};
int id,T,n,m,money,ans;
int a[20005];
node goods[5005];
int quickPower(int a,int b) {
  if(b==0)
    return 1;
  int t=quickPower(a,b>>1);
  t=(1ll*t*t)%Mod;
  if(b%2)
    t=(1ll*t*a)%Mod;
  return t;
}
long long dfs(int k,int money) {
  if(k==n) {
    if(money>=goods[k].w)
      return goods[k].a;
    else
      return 0;
  }
  if(money>=goods[k].w)
    return max(dfs(k+1,money-goods[k].w)+goods[k].a,dfs(k+1,money));
  else
    return dfs(k+1,money);
}
int main() {
  freopen("sale.in","r",stdin);
  freopen("sale.out","w+",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  cin>>id>>T;
  while(T--) {
    cin>>n>>m;
    for(int i=1;i<=n;i++)
      cin>>a[i];
	if(m==n*2-1)
	  ans=quickPower(2,n);
	else {
	  ans=0;
	  for(int state=0;state<1<<n;state++) {
	    for(int i=1;i<=n;i++) {
	      goods[i].a=a[i];
	      if(state&(1<<(i-1)))
	        goods[i].w=2;
	      else
	        goods[i].w=1;
		}
		sort(goods+1,goods+n+1,greater<node>());
		money=m;
		long long res=0;
		for(int i=1;i<=n;i++) {
		  if(money>=goods[i].w) {
		    res+=goods[i].a;
		    money-=goods[i].w;
		  }
		}
		if(res>=dfs(1,m))
		  ans++;
	  }
	}
	cout<<ans<<'\n';
  }
}

