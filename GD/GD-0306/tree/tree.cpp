#include<bits/stdc++.h>
using namespace std;
const int N=8080;
int n,m,T,head[N],idx;
struct edge{
	int v,next;
}e[N];
int siz[N],son[N],fa[N],dep[N],a[N],ans;
void con(int u,int v){
	idx++;
	e[idx].v=v;
	e[idx].next=head[u];
	head[u]=idx;
}
void dfs(int u,int fa){
	siz[u]=1;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].v;
		if(v==fa)continue;
		dfs(v,u);
		siz[u]+=siz[v];
		if(siz[v]>siz[son[u]])son[u]=v; 
	}
}
void dfs1(int u){
//	cout<<u<<" "<<siz[u]<<"\n";
	ans+=siz[u];
	if(!son[u])return;
	dfs1(son[u]);
}
set<int> st[20];
int num=0;
void ds(int u,int fa){
	//cout<<a[u]<<" ";
	st[u].insert(a[u]);
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].v;
		if(v==fa)continue;
		ds(v,u);
		for(auto x:st[v]){
			st[u].insert(x);
		}
	}
	int y=0,fl=0;
//	cout<<u<<"\n";
	for(auto x:st[u]){
	//	cout<<x<<" ";
		if(x>y){num+=y;fl=1;break;}
		if(x==y)y++;
	}
	if(!fl)num+=y;
	//cout<<y<<"\n";
}
void dfs2(int u){
	if(u>n){
		num=0;
		for(int i=1;i<=n;i++)st[i].clear();
	//	if(!(a[1]==3&&a[2]==2&&a[3]==a[4]&&a[3]==0&&a[5]==1))return;
		ds(1,0);
		ans=max(num,ans);
	//	cout<<num<<"\n";
		return;
	}
	for(int i=0;i<a[fa[u]];i++){
		a[u]=i;
		dfs2(u+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;a[1]=siz[1]=son[1]=0;a[0]=n+1;
		idx=0;
		memset(head,0,sizeof head);
		for(int i=2;i<=n;i++){
			siz[i]=son[i]=0;
			a[i]=0;
			cin>>fa[i];
			con(fa[i],i);
		}
		if(n<=7){
			dfs2(1);
			cout<<ans<<"\n";
		}
		else if(m>2){
			dfs(1,0);
			dfs1(1);
			cout<<ans<<"\n";	
		}
		else{
			int u=1;
			dfs(1,0);
			ans+=siz[son[u]]+1;
			for(int i=head[u];i;i=e[i].next){
				int v=e[i].v;
				if(siz[v]>1)ans+=siz[v]+1;
				else ans+=siz[v]; 
			//	cout<<siz[v]<<" ";
			}
			cout<<ans<<"\n";
		}
	}	
	return 0;
} 
