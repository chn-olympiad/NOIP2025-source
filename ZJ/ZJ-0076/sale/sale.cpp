#include<bits/stdc++.h>
using namespace std;
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define ll long long
const int mod=998244353,_=5005;
int o,T,n,m,l,ans,a[_],b[_],p[_];
ll f[_*2],c;
inline bool C(int x,int y)
{	if(a[x]*b[y]==a[y]*b[x])	return a[x]>a[y];
	return a[x]*b[y]>a[y]*b[x];
}
inline void dfs(int u)
{	if(u==n+1)
	{	for(int i=1;i<=n;i++)	p[i]=i;
		sort(p+1,p+n+1,C),l=m,c=0;
		for(int i=1;i<=n;i++)	if(b[p[i]]<=l)	l-=b[p[i]],c+=a[p[i]];
		for(int i=1;i<=m;i++)	f[i]=0;
		for(int i=1;i<=n;i++)	for(int j=m;j>=b[i];j--)	f[j]=max(f[j],f[j-b[i]]+a[i]);
		if(f[m]==c)	ans++;
		return;
	}
	b[u]=1,dfs(u+1),b[u]=2,dfs(u+1);
}
signed main()
{	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	FIO("sale");
	cin>>o>>T;
	while(T--)
	{	cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++)	cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
