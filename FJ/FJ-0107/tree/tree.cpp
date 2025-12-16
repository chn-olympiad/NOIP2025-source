#include<bits/stdc++.h>//去种地了 
#define ll long long
using namespace std;
//const ll mod=998244353;
int n,m;
int ans;
int tot;
int head[300000],nxt[300000],to[300000];
bool vis[300000];
int bj[300000];
vector<int>q[300000];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
	return x*f;
}
inline void add(int u,int v){
	nxt[++tot]=head[u];
	head[u]=tot;
	to[tot]=v;
}
inline void check(int x,int fa){
	q[x].emplace_back(bj[x]);
	for(int i=head[x];i;i=nxt[i]){
		int v=to[i];
		if(v==fa)continue;
		check(v,x);
		for(auto s:q[v]){
			q[x].emplace_back(s);
		}
	}
}
inline void anpai(int x){
	if(x==n+1){
		check(1,0);
		int cnt=0;
		for(int i=1;i<=n;i++){
			for(int l=0;l<n;l++){
				vis[l]=0;
			}
			for(auto s:q[i]){
				vis[s]=1;
			}
			for(int l=0;l<n;l++){
				if(vis[l]==0){
					cnt+=l;
					break;
				}
			}
			q[i].clear();
		}
	//	cout<<cnt<<"****"<<endl;
		ans=max(ans,cnt);
	//	cout<<ans<<" "<<14515515151551<<endl;
		return;
	}
	for(int i=0;i<n;i++){
		bj[x]=i;
		anpai(x+1);
	}
}
inline void work(){
	n=read();
	m=read();
	for(int i=2;i<=n;i++){
		int v;
		v=read();
		add(v,i);
		add(i,v);
	}
	anpai(1);
	cout<<ans<<endl;
	for(int i=1;i<=n;i++)head[i]=0;
	tot=0;
	ans=0;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int TT=read();
	while(TT--)work();
} 
