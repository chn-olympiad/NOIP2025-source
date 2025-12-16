#include<bits/stdc++.h>
using namespace std;
long long t,n,m,f[8001],a[8001],ans;
bool b[8][8];
void dfs(int k)
{
	if(k>n)
	{
		long long xx=0;
		for(int c=n;c>=1;c--)
		{
			b[c][a[c]]=1;
			for(int i=0;i<n;i++)
			{
				if(!b[c][i])
				{
					xx+=i;
					break;
				}
			}
			for(int i=0;i<n;i++)
			{
				b[f[c]][i]=max(b[f[c]][i],b[c][i]);
			}
		}
		memset(b,0,sizeof(b));
		ans=max(ans,xx);
		return;
	}
	for(int c=0;c<n;c++)
	{
		a[k]=c;
		dfs(k+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	for(int c=1;c<=t;c++)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
