#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[8005],z[8005],ians[8005],ans=0;
bool b[8005];
queue<int>q;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			z[i]=0;
			ians[i]=0;
			b[i]=false;
		}
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];
			z[f[i]]++;
		}
		for(int i=1;i<=n;i++)
		{
			if(z[i]==0)
			{
				ians[f[i]]++;
				if(!b[f[i]])
				{
					b[f[i]]=true;
					q.push(f[i]);
					ans++;
				}
			}
		}
		while(!q.empty())
		{
			int x=q.front();
			q.pop();
			ians[f[x]]=max(ians[f[x]],ians[x]+1);
			if(!b[f[x]])
			{
				b[f[x]]=true;
				q.push(f[x]);
			}
		}
		for(int i=1;i<=n;i++)
		if(ians[i]!=0)
		ans+=ians[i]+1;
		cout<<ans<<"\n";
	}
	return 0;
}

