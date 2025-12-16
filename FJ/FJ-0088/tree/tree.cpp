#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=8e3+5;
int hd[N],cnt;
struct Edge{
	int nxt,v;
}e[N<<1];
void add(int u,int v){
	e[++cnt].v=v;
	e[cnt].nxt=hd[u];
	hd[u]=cnt;
}
int a[N],ans,n,m,fa[N];
unordered_map<int,int>mp;
bool vis[N];
void bfs(int u){
	memset(vis,0,sizeof vis);
	queue<int>q;
	q.push(u);
	vis[u]=1;
	while(!q.empty()){
		int x=q.front();
		q.pop();
		mp[a[x]]=1;
		for(int i=hd[u];i;i=e[i].nxt){
			int v=e[i].v;
			if(v==fa[v]) continue;
			if(!vis[v]) vis[v]=1,q.push(v);
		}
	}
}
int ck(){
	int rs=0;
	for(int i=1;i<=n;i++){
		mp.clear();
		bfs(i);
		for(int j=0;;j++) if(!mp[j]){
			rs+=j;
//			if(a[1]==3&&a[2]==2&&a[3]==0&&a[4]==0&&a[5]==1){
//				cout<<' '<<i<<' '<<j<<'\n';
//			}
			break;
		}
	}
//	if(a[1]==3&&a[2]==2&&a[3]==0&&a[4]==0&&a[5]==1)cout<<rs<<'\n';
	return rs;
}
void dfs(int u){
	if(u==n+1){
		ans=max(ck(),ans);
		return ;
	}
	for(int i=0;i<=n;i++) a[u]=i,dfs(u+1),a[u]=-1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		memset(a,-1,sizeof a);
		ans=0;
		cnt=0;
		memset(hd,0,sizeof hd);
		n=read(),m=read();
		for(int i=1;i<n;i++){
			int x=read();
			fa[x]=i;
			add(x,i);
			add(i,x);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

