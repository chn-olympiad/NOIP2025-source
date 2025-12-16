#include<cstdio>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;
typedef long long LL;
typedef pair<LL,int> PLI;
const int N=8010,_N=4010;
int T,n,m;
int ans;
int p[N],sn[N];
int d[N];
PLI f[N];
vector<int> e[N];
struct Node{
	LL ans;
	int _mex,p;
}tt[N];
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')ch=='-'?f=0:0,ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return f?x:-x;
}
inline void dfs(int u){
	p[u]=1,f[u]=PLI(1,1);
	int cnt=0,mmx=0,pp=0,mmxx=0,ppp=0;LL res=0,res2=0;
	for(int v:e[u])
		d[v]=d[u]+1,dfs(v),p[u]+=p[v],tt[++cnt]=(Node){f[v].first,f[v].second,p[v]};
	sort(tt+1,tt+cnt+1,[](const Node &a,const Node &b){return a.ans==b.ans?a._mex>b._mex:a.ans>b.ans;});
	for(int i=1;i<=cnt;++i){
		res+=tt[i].ans,mmx=max(mmx,tt[i]._mex),pp+=tt[i].p;
		f[u]=max(f[u],PLI(res+mmx+p[u]-pp,mmx+p[u]-pp));//,printf("%d %d %d %d %d\n",u,res,mmx,pp,f[u].first);
	}
	for(int v:e[u]){
		if(f[v].first>=1LL*d[u]*p[v])
			mmxx=max(mmxx,f[v].second);
		else
			ppp+=p[v];
		res2+=max(f[v].first,1LL*d[u]*p[v]);
	}
	f[u]=max(f[u],PLI(res2,mmxx+ppp));
}
inline void solve(){
	n=read(),m=read(),ans=0;
	for(int i=1;i<=n;++i)e[i].clear();
	for(int i=2,u;i<=n;++i)
		u=read(),e[u].push_back(i);
	dfs(1);
	printf("%lld\n",f[1].first);
}
int main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	T=read();
	while(T--)solve();
	return 0;
}
