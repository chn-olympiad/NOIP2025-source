#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
struct aa{
	int id;
	double v;
}c[N];
int n,m,ans,maxx,a[N],w[N];
inline bool cmp(aa x,aa y){
	return x.v>y.v||(x.v==y.v&&a[x.id]<a[y.id])
		||(x.v==y.v&&a[x.id]==a[y.id]&&x.id<y.id);
}
inline void g(int x,int cnt,int sum){
	if(cnt>n){
		maxx=max(maxx,sum); 
		return ;
	}
	g(x,cnt+1,sum);
	if(x>=w[cnt]) g(x-w[cnt],cnt+1,sum+a[cnt]);
}
inline void f(){
	int x=m,sum=0;maxx=0;
	for(int i=1;i<=n;i++){
		c[i].id=i;
		c[i].v=1.0*a[i]/w[i];
	}
	sort(c+1,c+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(x>=w[c[i].id]){
			x-=w[c[i].id];
			sum+=a[c[i].id];
		}
	}
	g(m,1,0);
	if(sum==maxx) ans=(ans+1)%mod;
}
inline void dfs(int cnt){
	if(cnt==n+1){
		f();
		return;
	}
	w[cnt]=1;
	dfs(cnt+1);
	w[cnt]=2;
	dfs(cnt+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		n=read(),m=read(),ans=0;
		for(int i=1;i<=n;i++) a[i]=read();
		dfs(1);
		cout<<ans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
