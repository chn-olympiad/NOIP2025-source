//what a nice code!
#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m,ans,sum;
int p[125],a[125];
int b[125];
int ne[125],e[125],h[125],idx;
void add(int x,int y)
{
	ne[++idx]=h[x];
	h[x]=idx;
	e[idx]=y;
}
void find(int x)
{
	for(int i=h[x];i;i=ne[i]) find(e[i]);
	b[a[x]]=1;
}
void dfs(int x)
{
	for(int i=h[x];i;i=ne[i]) dfs(e[i]);
	memset(b,0,sizeof(b));
	find(x);
	for(int i=0;i<n;i++)
	{
		if(b[i]==0)
		{
			ans+=i;
			break;
		}
	}
}
void mj(int x)
{
	if(x>n) 
	{
		ans=0;
		dfs(1);
//		cout<<ans<<'\n';
		sum=max(sum,ans);
		return;
	}
	
	for(int i=0;i<n;i++)
	{
		a[x]=i;
		mj(x+1);
	}
	
	return;
}
void solve()
{
	cin>>n>>m;
	idx=0;
	memset(h,0,sizeof(h));
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		add(p[i],i);
	}
	
	mj(1);
	
	cout<<sum<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int T;
	
	cin>>T;
	
	while(T--) solve();
	
	return 0;
}
