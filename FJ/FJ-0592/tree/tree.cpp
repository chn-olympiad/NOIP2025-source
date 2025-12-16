#include<bits/stdc++.h>
using namespace std;
const int N=8e3;
int n,m;
vector<int>a[N+10];
int father[N+10],dep[N+10]; 
void caldep(int u,int fa)
{
	for(int i=0;i<a[u].size();++i)
	{
		if(a[u][i]!=fa)
		{
			dep[a[u][i]]=dep[u]+1;
			caldep(a[u][i],u); 
		}
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;++i)
	{
		cin>>father[i];
		a[i].push_back(father[i]);
		a[father[i]].push_back(i);
	}
	dep[1]=1;
	caldep(1,0);
	int ans=0;
	for(int i=2;i<=n;++i)
	{
		ans+=dep[i]-a[i].size()+1;
	}
	ans+=1-a[1].size();
	cout<<ans<<"\n";
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _;
	cin>>_;
	while(_--)
	{
		solve();
	}
}

