#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8e3+5;
vector<int> f[N];
int deep[N],depth,ans[N],size[N],t,n,m,num2;
void dfs(int x)
{
	size[x]=1;
	depth=max(depth,deep[x]);
	for(auto i:f[x])
	{
		if(i!=0)
		{
			deep[i]=deep[x]+1;
			dfs(i);
			size[x]+=size[i];
		}
	}
}
void deal(int x)
{
	if(deep[x]==depth-1)
	{
		num2++;
		ans[x]=size[x]+1;
		return;
	}
	for(auto i:f[x])
	{
		if(i!=0)
		{
			deal(i);
			ans[x]=max(ans[x],ans[i]+1);
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--)
	{
		memset(ans,0,sizeof(ans));
		cin>>n>>m;
		if(m==n-1)
		{
			cout<<(1+n)*n/2<<"\n";
			continue;
		}
		for(int i=2;i<=n;i++)
		{
			int v;
			cin>>v;
			f[v].push_back(i);
		}
		depth=0;
		deep[1]=0;
		dfs(1);
		for(int i=1;i<=n;i++) size[i]--;
		deal(1);
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			sum+=ans[i];
		}
		memset(ans,0,sizeof(ans));
		memset(size,0,sizeof(size));
		memset(deep,0,sizeof(deep));
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<f[i].size();j++)
			{
				f[i][j]=0;
			}
		}
		depth=0;
		cout<<sum+num2<<"\n";
		num2=0;
	}
	return 0;
}
