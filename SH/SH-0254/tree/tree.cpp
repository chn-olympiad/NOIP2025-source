#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int n,m;
int t;
struct edge{
	int to,nxt;
}e[2*N];
int nE=0,hd[N];
inline void add(int u,int v){
	e[++nE]=(edge){v,hd[u]};
	hd[u]=nE;
}
int fa[N];
int a[N];
int f[N];
int d[N];
int sz[N];
struct node{
	int id;
	int ff;
	bool operator<(const node&a) const{
		return ff>a.ff;
	}
};
int ans=0;
inline void check(int u,int fa,int s,int depth,int ss){
	if(depth>=(d[u]-d[s]+1)){
//		cout<<u<<" "<<ans<<endl;
//		cout<<u<<endl;
		ans-=(d[u]-d[s]+1);
//		cout<<d[u]-d[s]+1;
		f[ss]+=1;
	}
//	else return;
	for(int i=hd[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==fa) continue;
		check(v,u,s,depth,ss);
	}
}
inline void dfs(int u,int fa){
	//你自己只会比儿子更大不可能更小
	d[u]=d[fa]+1;
	f[u]=1;//贡献 
	a[u]=0;//取值 
	sz[u]=1;
	vector<node> w;
	for(int i=hd[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==fa) continue;
		dfs(v,u);
		sz[u]+=sz[v];
		w.push_back((node){v,f[v]});
	} 
	sort(w.begin(),w.end());
	for(int i=0;i<w.size();i++){
		node v=w[i];
		if(i==0){
			
			f[u]=v.ff+1;
//			cout<<f[u]<<" "<<u<<"!"<<endl;
			a[u]=v.ff;
		}
		else{
			check(v.id,u,v.id,d[u],u);
//			f[v.id]-=1;
//			f[u]+=1;
//			a[v.id]=f[u];
		}
	}
//	cout<<u<<" "<<f[u]<<endl;
	ans+=f[u];
}

//inline void dfsans(int u,int fa){
////	cout<<u<<" "<<f[u]<<endl;
//	ans+=f[u];
//	for(int i=hd[u];i;i=e[i].nxt){
//		int v=e[i].to;
//		if(v==fa) continue;
//		dfsans(v,u);
//	}
//}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		memset(a,0,sizeof(a));
		memset(f,0,sizeof(f));
		memset(e,0,sizeof(e));
		memset(fa,0,sizeof(fa));
		memset(hd,0,sizeof(hd));
		nE=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(i,fa[i]); add(fa[i],i);
		}
		dfs(1,0);
//		dfsans(1,0);
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
1
5 2
1 1 2 2

*/
