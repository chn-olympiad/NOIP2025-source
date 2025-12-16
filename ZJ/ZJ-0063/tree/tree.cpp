#include<bits/stdc++.h>
namespace Hoks
{
	#define ls (p<<1)
	#define rs (ls|1)
	#define mid ((l+r)>>1)
	#define int long long
	using namespace std;
	const int N=5e2+10,M=4e3+10,INF=3e18;
	int n,m,ans,si[M],f[N][N],g[N][N],h[N][N];vector<int>e[N];
	namespace Fast_IO
	{
		static char buf[1000000],*paa=buf,*pd=buf,ot[1000000];int length=0;
		#define getchar() paa==pd&&(pd=(paa=buf)+fread(buf,1,1000000,stdin),paa==pd)?EOF:*paa++
		inline read()
		{
			char c(getchar());int x(0),t(1);
			while(!isdigit(c)){if(c=='-') t=-t;c=getchar();}
			while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
			return t*x;
		}
		inline void flush(){fwrite(ot,1,length,stdout);length=0;}
		inline void put(char c){if(length>=999998) flush();ot[length++]=c;}
		inline void put(string s){for(char c:s) put(c);}
		inline void print(int x)
		{
			if(x<0) put('-'),x=-x;
			if(x>9) print(x/10);
			put('0'+x%10);
		}
	}using namespace Fast_IO;
	inline void dfs(int u)
	{
		si[u]=1;
		for(auto v:e[u]) dfs(v),si[u]+=si[v];
		for(int i=0;i<=si[u];i++) f[u][i]=-INF;
		for(int j=0;j<=si[u];j++) for(int k=0;j+k<=si[u];k++) g[j][k]=-INF;g[0][0]=0;
		for(auto v:e[u])
		{
			for(int j=0;j<=si[u];j++) for(int k=0;j+k<=si[u];k++) h[j][k]=g[j][k],g[j][k]=-INF;
			for(int j=0;j<=si[u];j++) for(int k=0;j+k<=si[u];k++)
			{
				for(int l=0;l<=si[v];l++) g[max(j,l)][k]=max(g[max(j,l)][k],h[j][k]+f[v][l]);
				g[j][k+si[v]]=max(g[j][k+si[v]],h[j][k]);
			}
		}
		for(int i=0;i<=si[u];i++) for(int j=0;j<=si[u];j++)
			if(i+j+1<=si[u]) f[u][i+j+1]=max(f[u][i+j+1],g[i][j]);
		for(int i=0;i<=si[u];i++) f[u][i]+=i;
	}
	inline void godfs(int u,int d)
	{
		si[u]=1;int f=0;
		for(auto v:e[u])
		{
			if(d==1&&!f) f=1,ans++;
			godfs(v,d+1),si[u]+=si[v];
		}
	}
	inline void solve()
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++) e[read()].emplace_back(i);
		if(m==0)
		{
			for(int i=1;i<=n;i++) e[i].clear();
			return put("1\n");
		}
		if(m==1)
		{
			for(int i=1;i<=n;i++) e[i].clear();
			print(n);put('\n');return;
		}
		if(m==2)
		{
			ans=0;godfs(1,0);
			for(int i=1;i<=n;i++) e[i].clear();
			int w=0;
			for(int i=2;i<=n;i++) w=max(w,si[i]);
			n+=w+ans;print(n);put('\n');
			return;
		}
		dfs(1);print(*max_element(f[1],f[1]+1+n));put('\n');
		for(int i=1;i<=n;i++) e[i].clear();
	}
	inline void main()
	{
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		int T=1;
		T=read();
//		T=1;
		while(T--) solve();
		genshin:;flush();
	} 
}
signed main()
{
	Hoks::main();
	return 0;
}
