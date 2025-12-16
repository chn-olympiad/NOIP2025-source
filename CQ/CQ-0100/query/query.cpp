#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int res=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){res=(res<<1)+(res<<3)+(c^48);c=getchar();}
	return res*f;
}
void write(int x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
#define ll unsigned long long
int n,m;
int a[100005];
vector<pair<int,int> >q[100005];
int mx;
struct Noa
{
	vector<int>t;
	inline int lowbit(int x){return x&-x;}
	inline void add(int x,int v){for(;x;x-=lowbit(x))t[x]=max(t[x],v);}
	inline int query(int x){int res=-1e18;for(;x<=mx;x+=lowbit(x))res=max(res,t[x]);return res;}
}T[50005];
int p[100005],sum[100005];
ll ans[100005];
inline ll solve(int len)
{
	int l=1,r=0;
	ll res=0;
	for(int i=1;i<=n;i++)
	{
		if(i+len-1<=n)
		{
			while(l<=r&&sum[p[r]]-sum[p[r]-len]<=sum[i+len-1]-sum[i-1]) --r;
			p[++r]=i+len-1;
		}
		while(l<=r&&p[l]<i) ++l;
		int w=sum[p[l]]-sum[p[l]-len];
		res^=i*w;
	}
	return res;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	m=read();
	for(int i=1;i<=m;i++)
	{
		int l=read(),r=read();
		if(l==r)
		{
			ans[i]=solve(l);
			continue;
		}
		mx=max(mx,r);
		q[r].push_back({l,i});
	}
	for(int i=1;i<=n;i++) 
	{
		T[i].t.resize(mx+1);
		for(int j=0;j<(int)T[i].t.size();j++) T[i].t[j]=-1e18;
	}
	for(int len=1;len<=mx;len++)
	{
		int l=1,r=0;
		for(int i=1;i<=n;i++)
		{
			if(i+len-1<=n)
			{
				while(l<=r&&sum[p[r]]-sum[p[r]-len]<=sum[i+len-1]-sum[i-1]) --r;
				p[++r]=i+len-1;
			}
			while(l<=r&&p[l]<i) ++l;
			T[i].add(len,sum[p[l]]-sum[p[l]-len]);
		}
		for(pair<int,int>i:q[len]) 
			for(int j=1;j<=n;j++) ans[i.second]^=j*T[j].query(i.first);
	}
	for(int i=1;i<=m;i++) cout<<ans[i]<<endl;
	return 0;
}
/*
4
2 4 -5 1
1
1 2
*/
