#include<bits/stdc++.h>
using namespace std;
int n,m,ans=0,k=0,f[8001];
bool v[8001];
vector<int>g[8001][6];
void dp(int x,int t)
{
	if(g[x][t].size()==0)
	{
		f[x]=k;
		k++;
		v[x]=true;
	}
	else
	{
		int mark=0;
		for(int i=0;i<int(g[x][t].size());i++)
		{
			dp(g[x][t][i],t);
			mark=max(mark,f[g[x][t][i]]);
		}
		f[x]=mark+1;
		k=0;
		
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	int t;
	cin>>t;
	for(int p=1;p<=t;p++) 
{
	memset(f,0,sizeof f);
	memset(v,false,sizeof v);
	cin>>n>>m;
	for(int i=2,a;i<=n;i++)
	{
		cin>>a;
		g[a][p].push_back(i);
	}
	
	dp(1,p);
	
	for(int i=1;i<=n;i++)
	{
		if(v[i]==0) ans+=(f[i]+1);
		else 
		{
			if(f[i]==0) ans+=1;
		}
	}
	cout<<ans<<'\n';
	ans=0;
}
	
	return 0;
}
