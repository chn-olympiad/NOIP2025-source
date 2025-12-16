#include<bits/stdc++.h>
#define maxn 8005
#define int long long
using namespace std;
namespace Super_Ultra_CZS_Office_ProMax{
	inline int read(){
		int x=0,f=1;
		char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-')f=-1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
		return x*f;
	}
	inline void write(int x){
		if(x<0){putchar('-');x=-x;}
		if(x>=10)write(x/10);
		putchar(x%10+'0');return;
	}
}
using namespace Super_Ultra_CZS_Office_ProMax;
int n,m,Testcases;
int val[maxn],sum,ans;
bool vis[500][500];
vector<int>edge[maxn];
inline void dfs2(int rt){
	for(int i=0;i<=n;++i)vis[rt][i]=0;
	vis[rt][val[rt]]=1;
	for(auto v:edge[rt]){
		dfs2(v);
		for(int j=0;j<=n;++j)vis[rt][j]|=vis[v][j];
	}
	int cb=0;
	while(vis[rt][cb])++cb;
	sum+=cb;return;
}
inline void dfs(int rt){
	if(rt>n){
		sum=0;
		dfs2(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;++i){
		val[rt]=i;
		dfs(rt+1);
	}
	return;
}
inline void solve(){
	n=read();m=read();ans=0;
	for(int i=1;i<=n;++i)edge[i].clear();
	for(int i=2;i<=n;++i){
		int fa=read();
		edge[fa].push_back(i);
	}dfs(1);write(ans);putchar('\n');
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	Testcases=read();while(Testcases--)solve();
	return 0;
}
