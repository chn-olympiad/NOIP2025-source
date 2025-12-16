#include<bits/stdc++.h>
#define ll long long
#define N 8005
using namespace std;
ll T,n,m,tot,h[N],d[N],sz[N],in[N];
struct NN{ll to,nxt;}e[N<<1];
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void add(ll x,ll y){e[++tot]={y,h[x]},h[x]=tot;}
void dfs(ll x,ll fa){
	d[x]=d[fa]+1,sz[x]=1;
	for(ll i=h[x],v;i;i=e[i].nxt)
		if((v=e[i].to)!=fa)
			dfs(v,x),sz[x]+=sz[v];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) d[i]=in[i]=sz[i]=0;
		for(int i=2;i<=n;i++){
			ll x=read();
			add(i,x),add(x,i),in[x]++;
		}
		dfs(1,0);
//		for(int i=1;i<=n;i++)
		printf("%lld\n",2*n-1);
	}
	return 0;
}//想到正解不会打是什么东西？手玩大样例都对了突然发现不会打 
