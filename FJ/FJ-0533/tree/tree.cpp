#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define pb push_back
#define all(x) (x).begin(),(x).end()
const int inf=0x3f3f3f3f, llinf=0x3f3f3f3f3f3f3f3f;
namespace IO
{
	void read(int &x)
	{
		x=0; char c=getchar(); bool f=0;
		while(!isdigit(c)){ f|=(c=='-'); c=getchar(); }
		while(isdigit(c)){ x=(x<<3)+(x<<1)+(c^48); c=getchar(); }
		if(f) x=-x;
	}
	void write(int x){ if(x<0){ putchar('-'); x=-x; } if(x>9) write(x/10); putchar(x%10^48); }
	void writeln(int x){ write(x); puts(""); }
}
namespace W_C_B_H
{
	using namespace IO;
	const int N=8005;
	int _,n,m,b[N],fa[N],dep[N],ans;
	vector<int>son[N];
	int mex(int x)
	{
		for(int i=0;i<n;i++)
		{
			if(!((x>>i)&1))
			{
				return i;
			}
		}
		return n;
	}
	void dfs(int u,int sum)
	{
		if(u<1)
		{
			ans=max(ans,sum);
			return;
		}
		b[u]=0;
		for(int v:son[u])
		{
			b[u]|=b[v];
		}
		for(int i=0;i<n;i++)
		{
			if((b[u]>>i)&1)
			{
				continue;
			}
			int tmp=b[u];
			b[u]|=(1<<i);
			dfs(u-1,sum+mex(b[u]));
			b[u]=tmp;
		}
	}
	void main()
	{
		read(_);
		while(_--)
		{
			ans=0;
			read(n), read(m);
			dep[1]=0;
			for(int i=2;i<=n;i++)
			{
				read(fa[i]);
				son[fa[i]].pb(i);
				dep[i]=dep[fa[i]]+1;
			}
			dfs(n,0);
			writeln(ans);
		}
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	W_C_B_H::main();
	return 0;
}
