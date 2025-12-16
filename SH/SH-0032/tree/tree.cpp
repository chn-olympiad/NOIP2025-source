#include<bits/stdc++.h>
using namespace std;
long long read(){
	char ch=getchar();
	long long x=0;
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return x;
}
void write(long long x){
	if(x/10) write(x/10);
	putchar(x%10+'0');
}
void we(long long x){
	write(x);
	putchar('\n');
}
int t,n,m,fa[8010],ans,val[8010],mxx[8010],sz[8010];
vector<int>g[8010];
void dfs2(int u){
	sz[u]=1;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs2(v);
		sz[u]+=sz[v];
	}
}
int dfs(int u,int sta){
	int ret=0,sac=0,np=0;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(sta&(1<<(v-1))) sac+=sz[v];
		else{
			int temp=dfs(v,sta);
			ret+=temp;
			np=max(np,mxx[v]);
			if(temp==-1) return -1;
		}
	}
	if(ret==0){
		if(g[u].size()==0) return 1;
		return -1;
	}
	mxx[u]=np+sac+1;
	return ret+mxx[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();
		m=read();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			g[fa[i]].push_back(i);
		}
		ans=0;
		if(n<=18){
			dfs2(1);
			for(int i=0;i<(1<<n);i++){
				ans=max(ans,dfs(1,i));
			}
			for(int j=1;j<=n;j++) mxx[j]=0;
		}
		else if(m<=2){
			int mxx=0;
			for(int i=2;i<=n;i++){
				if(fa[i]==1){
					int ttttt=g[i].size();
					mxx=max(mxx,ttttt+1);
					if(ttttt!=0) ++ans;
				}
			}
			ans+=mxx+n;
		}
		we(ans);
		for(int i=1;i<n;i++) g[i].clear();
	}
	return 0;
} 
