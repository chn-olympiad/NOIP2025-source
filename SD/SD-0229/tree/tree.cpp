#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N=8e3+5,mod=998244353;
int read(){
	int w=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')w*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*w;
}
int n,m,T;
int head[N],End[N],Next[N],tot,size[N],sums[N],son[N],dept[N],ans;
int dep[N],v[N];
void add(int x,int y){
	Next[++tot]=head[x];
	head[x]=tot;
	End[tot]=y;
}
void dfs1(int x){
	dept[x]=dep[x];
	for(int i=head[x];~i;i=Next[i]){
		int y=End[i];
		dep[y]=dep[x]+1;
		dfs1(y);
		dept[x]=max(dept[x],dept[y]);
		size[x]+=size[y];
	}
	return;
}
void dfs2(int x){
	for(int i=head[x];~i;i=Next[i]){
		int y=End[i];
		if(son[x]>1){
			if(!v[x])ans+=dep[x]+1;
			v[x]=1;
			//cout<<x<<" "<<ans<<endl;
			dfs2(y);
		}
		else if(son[x]==1){
			int p=dept[x]-dep[x];
			ans+=max(size[x]*dep[x],(p+1)*(p+2)/2);
		}
	}
	if(son[x]==0){
		int p=dept[x]-dep[x];
		ans+=max(size[x]*dep[x],(p+1)*(p+2)/2);
	//	cout<<x<<" "<<dep[x]<<" "<<ans<<" "<<p<<endl;
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		memset(head,-1,sizeof head);ans=0;
		memset(son,0,sizeof son);
		memset(v,0,sizeof v);
		n=read();m=read();
		for(int i=1;i<=n;i++)size[i]=sums[i]=1;
		tot=-1;
		for(int i=2;i<=n;i++){
			int x=read();
			add(x,i);
			son[x]++;
		}
		dfs1(1);
		dfs2(1);
		//for(int i=1;i<=n;i++)cout<<size[i]<<" ";
		cout<<ans+1<<endl;
	}
}
