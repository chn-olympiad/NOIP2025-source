#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=8005;
int T,n,m;
vector<int> g[N];
int dep[N],fa[N],siz[N],val[N],vis[N];
void HF1()
{
	int ans=0;
	for(int i=n;i>=1;i--)
	{
		if(siz[i]==1&&!vis[i])
		{
			ans++;
			int cnt=-1;
			for(int v: g[fa[i]]) 
			{
				if(siz[v]!=1) continue;
				vis[v]=1; val[v]=(++cnt);
			}
			continue;
		}
		int sum=-1;
		for(int v: g[i]) 
			sum=max(sum,val[v]);
		val[i]=sum+1;
	}
	for(int i=1;i<=n;i++) 
		if(siz[i]>1) ans+=val[i]+1;
	cout<<ans<<"\n";
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int x,i=2;i<=n;i++)
		{
			cin>>x;
			g[x].push_back(i);
			fa[i]=x; dep[i]=dep[x]+1;
		}
		fill(siz+1,siz+1+n,1);
		for(int i=n;i>1;i--) siz[fa[i]]+=siz[i];
		if(n<=7) HF1();
		for(int i=1;i<=n;i++)
		{
			siz[i]=1; fa[i]=0;
			val[i]=vis[i]=dep[i]=0;
			g[i].clear(); 
		}
	}
	return 0;
}

