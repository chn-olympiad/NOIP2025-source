#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8009;
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') f=((bool)(c^'-')<<1)-1,c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x*f;
}
ll T,ma,n,m,sz[N],p[N],cnt;
vector<ll> to[N];
void dfs(ll x,ll fa){
	sz[x]=1;
//	cout<<x<<"\n";
	if(to[x].size()>=1) ++cnt;
	for(ll i=0,v;i<to[x].size();++i)
		if((v=to[x][i])^fa){
			dfs(v,x),sz[x]+=sz[v];
			if(x==1) ma=max(ma,sz[v]);
		}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		for(ll i=1;i<=n;++i) to[i].clear();
		n=read(),m=read();
		for(ll i=2;i<=n;++i) p[i]=read(),to[p[i]].push_back(i);
		ma=0;cnt=0;
		dfs(1,0);
		cout<<n+cnt+ma-1<<"\n";
	}
	return 0;
}
