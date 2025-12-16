#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;
//#define int long long 
typedef long long ll;
inline ll Read(){
	ll x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-48;c=getchar();}
	return x*f;
} 
inline void Write(ll x){
	if(x<0){x=-x;putchar('-');}
	if(x>9) Write(x/10);
	putchar(x%10+'0');
}
const int N=8010;
int T,n,m;
int w[N];
map<int,bool> mp[N];
ll ans,res;
struct edge{
	int nxt,to;
}e[N<<1];
int head[N],num_Edge=0;
void add_Edge(int from,int to){
	e[++num_Edge].nxt=head[from];
	e[num_Edge].to=to;
	head[from]=num_Edge;
}
void init(){
	for(int i=1;i<=n;i++) head[i]=0;
	num_Edge=0;
	ans=0;
}
void dfs_ans(int u,int fa){
	mp[fa][w[u]]=1; 
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==fa) continue;
		dfs_ans(v,u);
	}
	int k=0;
	mp[u][w[u]]=1;
	for(int i=0;i<=m+5;i++){
		if(mp[u].find(i)==mp[u].end()){
			k=i;
			break;
		}
	}
	res+=k;
	for(int i=0;i<=m+5;i++){
		if(mp[u].find(i)!=mp[u].end()){
			mp[fa][i]=1;
		}
	}
}
void dfs_w(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++) mp[i].clear();
		res=0;
		dfs_ans(1,0);
//		if(res>ans){
//			printf("%lld : ",res);
//			for(int i=1;i<=n;i++) cout<<w[i]<<" ";
//			puts("");
//		}
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=m+3;i++){
		w[x]=i;
		dfs_w(x+1);
	}
}
void solve(){
	init();
	n=Read();m=Read();
	for(int i=2;i<=n;i++){
		int p=Read();
		add_Edge(p,i);
		add_Edge(i,p);
	}
	dfs_w(1);
	printf("%lld\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=Read();
	while(T--){
		solve();
	}
	return 0; 
} 
