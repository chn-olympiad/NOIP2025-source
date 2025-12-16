#include<bits/stdc++.h>
#define mod 998244353
#define int long long
using namespace std;
const int inf=2e18;
int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
void print(int x){
	if(x<0){
		putchar('-');
		print(-x);
		return;
	}
	if(x<10){
		putchar(x^48);
		return;
	}
	print(x/10);
	putchar((x%10)^48);
}
int n,m;
vector<int>G[8010];
int p[8010];
int sz[8010];
int dep[8010];
int in[8010];
int val[8010];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	sz[u]=1;
	bool flag=true;
	for(int i=0;i<G[u].size();i++){
		int v=G[u][i];
		if(v==fa)continue;
		dfs(v,u);
		sz[u]+=sz[v];
		if(in[v]>0){
			flag=false;
		}
	}
	if(flag){
		int cnt=-1;
		for(int i=0;i<G[u].size();i++){
			int v=G[u][i];
			if(v==fa)continue;
			val[v]=++cnt;
		}
		val[u]=++cnt;
	}
	else{
		for(int i=0;i<G[u].size();i++){
			int v=G[u][i];
			val[u]=max(val[u],val[v]+1);
		}
	}
}
int getans(int u){
	if(!u)return 0;
	return getans(p[u])+sz[u];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	dep[0]=-1;
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			G[i].clear();
			in[i]=0;
			val[i]=0;
		}
		for(int i=2;i<=n;i++){
			p[i]=read();
			G[i].push_back(p[i]);
			G[p[i]].push_back(i);
			in[p[i]]++;
		}
		if(m==1){
			print(n+1);
			puts("");
			continue;
		}
		dfs(1,0);
		int ans=0;
		for(int i=1;i<=n;i++){
			if(G[i].size()==1&&val[i])continue;
//			cout<<i<<' '<<val[i]<<' '<<G[i].size()<<'\n';
			ans+=val[i]+1;
		}
		int maxx=0;
		for(int i=1;i<=n;i++){
			maxx=max(maxx,dep[i]);
		}
		int ads=0;
		for(int i=1;i<=n;i++){
			if(maxx==dep[i]){
				ads=max(ads,getans(i));
			}
		}
		
//		cout<<'\n';
		print(max(ads,ans));
		puts("");
//		cout<<max(ads,ans)<<'\n';
	}
}
