#include<bits/stdc++.h>
using namespace std;

#define go(i,l,r) for(int (i)=(l);(i)<=(r);++(i))
#define down(i,r,l) for(int (i)=(r);(i)>=(l);--(i))
#define pb push_back

typedef long long ll;
typedef unsigned long long ull;
//#define int ll
const int N=8e3+10;
const int M=1e5+10;
const int mod=1e9+7;

int read(){
	int x=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-w;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return w*x;
}
int t,n,m;
vector<int> g[N];
int dep[N],low[N],lson[N];
void dfs1(int u){//统计深儿子 
	low[u]=dep[u];
	for(auto v:g[u]){
		dep[v]=dep[u]+1;
		dfs1(v);
		if(low[v]>low[u]){
			lson[u]=v;
			low[u]=low[v];
		}
	}
}
int top[N],ch[N],cnt,fa[N]; 
void dfs2(int u){
	if(!u) return ;
	ch[lson[u]]=ch[u];
	dfs2(lson[u]);
	for(auto v:g[u]){
		if(v==lson[u]) continue;
		top[++cnt]=v;
		fa[cnt]=ch[u];
		ch[v]=cnt;
		dfs2(v);
	}
}
int ans,w[N],len[N];
void query(int x,int res){
	if(x>cnt){
		ans=max(ans,res);
		return ;
	}
	if(w[fa[x]]) w[x]=w[fa[x]];
	else w[x]=dep[top[x]]-dep[top[fa[x]]];
	query(x+1,res+w[x]*len[x]);
	w[x]=0;
	query(x+1,res+(len[x]+1)*len[x]/2);
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(g,0,sizeof(g));
		cnt=0,ans=0;
		cin>>n>>m;
		go(i,2,n){
			int p;
			cin>>p;
			g[p].pb(i);
		}
		dep[1]=1;
		dfs1(1);
		top[1]=1;
		ch[1]=1;
		dfs2(1);
		go(i,1,n) len[i]=low[top[i]]-dep[top[i]]+1;
		ans=(low[1]+1)*low[1]/2;
		query(2,ans);
		cout<<ans<<endl;
	}
	return 0;
}

