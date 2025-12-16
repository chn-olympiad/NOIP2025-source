#include<bits/stdc++.h>
using namespace std;

int t,n,m,ans,res,cnt[10][10],a[10];
vector <int> v[10];

void DFS(int x,int f)
{
	cnt[x][a[x]]++;
	for(int y:v[x])	
	{
		if(y==f) continue;
		DFS(y,x);
		for(int i=0;i<n;i++) cnt[x][i]+=cnt[y][i];
	}
	for(int i=0;i<=n;i++) if(!cnt[x][i]) 
	{
		res+=i;
		break;
	}
} 

void dfs(int x)
{
	if(x>n)
	{
		memset(cnt,0,sizeof(cnt));
		res=0;
		DFS(1,0);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[x]=i;
		dfs(x+1);
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		memset(v,0,sizeof(v));
		ans=0;
		for(int i=2;i<=n;i++) 
		{
			int x;
			cin>>x;
			v[x].push_back(i);
		} 
		dfs(1);
		cout<<ans<<endl;
	}
}
