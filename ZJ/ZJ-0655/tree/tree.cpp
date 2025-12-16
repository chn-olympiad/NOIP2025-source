#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=8e3+10;

bool flagA,flagB;
int t,n,m;
int root=1;
ll ans;

int fa[MAXN];
int size[MAXN];
int d[MAXN];
int md[MAXN];
int son[MAXN];
int top[MAXN];
int num[MAXN];

struct edge{
	int next,to;
};
edge e[MAXN*2];
int head[MAXN];
int Ecnt;

void add(int u,int v){
	Ecnt++;
	e[Ecnt].to=v;
	e[Ecnt].next=head[u];
	head[u]=Ecnt;
}

void dfsB(int u,int h){
	if(h>2)return;
	size[u]=1;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==fa[u])continue;
		dfsB(v,h+1);
		size[u]+=size[v];
	}
//	cout<<"size:"<<u<<" "<<size[u]<<endl;
	if(h==0){
		int mxsz=0;
		for(int i=head[u];i;i=e[i].next){
			int v=e[i].to;
			mxsz=max(mxsz,size[v]);
			if(size[v]>1){
				ans+=size[v]+1;
//				cout<<"add:"<<v<<" "<<size[v]+1<<endl;
			}
			else{
				ans+=1;
//				cout<<"add:"<<v<<" "<<1<<endl;
			}
		}
		ans+=mxsz+1;
//		cout<<"add:"<<1<<" "<<mxsz+1<<endl;
	}
}

void dfs1(int u){
	if(u!=root)d[u]=d[fa[u]]+1;
	md[u]=d[u];
	size[u]=1;
	int msz=0;
	int mdep=0;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==fa[u])continue;
		dfs1(v);
		size[u]+=size[v];
		if(size[v]>msz){
			msz=size[v];
			son[u]=v;
		}
		if(size[v]==msz&&md[v]>mdep){
			mdep=md[v];
			son[u]=v;
		}
	}
}

void dfs2(int u,int Top){
	top[u]=Top;
	if(!son[u])return;
	dfs2(son[u],Top);
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==fa[u]||v==son[u])continue;
		dfs2(v,v);
	}
}

ll dfs3(int u){
	if(!son[u]){
		num[u]=0;
		return num[u]+1;
	}
	ll ret=dfs3(son[u]);
	num[u]=num[son[u]]+1;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==fa[u]||v==son[u])continue;
		ll val0=size[v]*(d[u]-d[top[u]]+1);
		ll val1=dfs3(v);
		if(val0>=val1){
			num[u]+=size[v];
//			cout<<v<<" "<<"base0"<<endl;
		}
		else{
			ret+=val1;
//			cout<<v<<" "<<"base1"<<endl;
//			cout<<"get:"<<u<<" "<<val1<<endl;
		}
	}
	ret+=num[u]+1;
//	cout<<"get:"<<u<<" "<<num[u]+1<<endl;
	if(u==root)ans=ret;
	return ret;
}

void check(int u){
	if(!u)return;
	cout<<"num:"<<u<<" "<<num[u]<<endl;
	check(son[u]);
}

void init(){
	flagA=1;
	flagB=1;
	Ecnt=0;
	memset(e,0,sizeof(e));
	memset(head,0,sizeof(head));
	memset(fa,0,sizeof(fa));
	memset(size,0,sizeof(size));
	memset(d,0,sizeof(d));
	memset(md,0,sizeof(md));
	memset(son,0,sizeof(son));
	memset(top,0,sizeof(top));
	memset(num,0,sizeof(num));
	ans=0;
}

int main(){
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	cin>>t;
	while(t--){
		
		init();
		
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(fa[i],i);
			add(i,fa[i]);
			if(fa[i]!=i-1)flagA=0;
		}
		
		if(m!=2)flagB=0;
		
//		cout<<"flagA="<<flagA<<endl;
//		cout<<"flagB="<<flagB<<endl;
		
		if(flagA){
			ans=n+1;
			cout<<ans<<'\n';
			continue;
		}
		if(flagB){
			dfsB(1,0);
			cout<<ans<<'\n';
			cout<<endl;
			continue;
		}
		
		dfs1(root);
		dfs2(root,root);
		dfs3(root);
		cout<<ans<<'\n';
		
//		cout<<endl;
//		check(root);
//		cout<<endl;
		
		continue;
		
	}
	
	return 0;
}
