#include<bits/stdc++.h>
using namespace std;
namespace icookie{

#define pb push_back
inline int read()
{
	int s=0;char c=getchar();bool f=0;
	for(;!isdigit(c);c=getchar())f|=(c=='-');
	for(;isdigit(c);c=getchar())s=(s<<1)+(s<<3)+(c^48);
	return f?-s:s;
}
const int N=27;
int n,m,fa[N],a[N],ans,siz[N],res;
vector<int> v[N];
void calc(vector<int> o)
{
	sort(o.begin(),o.end());
	int nw=0;
	for(int e:o)
	{
		if(e==nw+1)nw++;
		if(e==nw)continue;
		if(e>nw+1)
		{
			res+=nw+1;
			return;
		}
	}	
}
vector<int> mex(int x)
{
	vector<int> re;
	re.pb(a[x]);
	vector<int> l;
	for(int e:v[x])
	{
		l=mex(e);
		for(int p:l)
			re.pb(p);
	}
	calc(re);
	return re;
}
void check(int x)
{
	res=0;
	vector<int> b=mex(1);
	ans=max(ans,res);
}
void dfs(int id)
{
	if(id>n)
	{
		check(1);
		return;
	}
	for(int i=0;i<=6;i++)
	{
		a[id]=i;
		dfs(id+1);
	}
}
void d(int x)
{
	siz[x]=1;
	for(int e:v[x])d(e),siz[x]+=e;
}
inline void solve()
{
	n=read(),m=read();
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=2;i<=n;i++)fa[i]=read(),v[fa[i]].pb(i);
	d(1);
	dfs(1);
	printf("%d\n",ans);
}
void Main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int tt=read();
	for(;tt;tt--)solve();
	fclose(stdin);
	fclose(stdout);
}

}
signed main()
{
	icookie::Main();
	return 0;
}

