#include <bits/stdc++.h>
using namespace std;
const int N=8010;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<48||c>57){
		if(c==45) f=-1;
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+c-48;
		c=getchar();
	}
	return f*x;
}
int _;
int n,m;
int fa[N];
vector<int> s[N];
int dep[N],d[N];
void bfs(){
	dep[1]=0;
	queue<int> q;
	q.push(1);
	int u,v,l;
	while(q.size()){
		u=q.front();q.pop();
		l=s[u].size();
		for(int i=0;i<l;i++){
			v=s[u][i];
			if(v==fa[u]) continue;
			dep[v]=dep[u]+1;
			q.push(v);
		}
	}
}
int maxn[N];
int leaf[N],cnt;
bool cmp(int a,int b){
	return dep[leaf[a]]<dep[leaf[b]];
}
bool vis[N];
void solve(){
	queue<int> q;
	cnt=0;
	memset(vis,0,sizeof(vis));
	for(int i=1;i<=n;i++)
		if(d[i]==0) leaf[++cnt]=i;
	sort(leaf+1,leaf+cnt+1,cmp);
	for(int i=1;i<=cnt;i++) q.push(leaf[i]);
	for(int i=0;i<=n;i++) maxn[i]=0;
	int x,f;
	while(q.size()){
		x=q.front();q.pop();
		f=fa[x];
		if(d[x]==0) maxn[f]++;
		else maxn[f]=max(maxn[f],maxn[x]+1);
		if(f==0||vis[f]) continue;
		q.push(f);
		vis[f]=1;
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		if(maxn[i]==0) continue;
		ans+=maxn[i]+1;
	}
	memset(vis,0,sizeof(vis));
	for(int i=1;i<=cnt;i++){
		if(vis[fa[leaf[i]]]) continue;
		vis[fa[leaf[i]]]=1;
		ans++;
	}
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	_=read();
	while(_--){
		n=read();m=read();
		memset(d,0,sizeof(d));
		for(int i=1;i<=n;i++) s[i].clear();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			s[i].push_back(fa[i]);
			s[fa[i]].push_back(i);
			d[fa[i]]++;
		}
		bfs();
		solve();
	}
	return 0;
}
