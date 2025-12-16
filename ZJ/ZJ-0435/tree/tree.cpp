#include<bits/stdc++.h>
using namespace std;
int t,n,m,x,b[10010],fa[10010],ans,mx;
int main()
{
	ios::sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		mx=0;ans=0;
		for(int i=1;i<=n;i++) b[i]=0;
		for(int i=2;i<=n;i++)
		{
			cin>>x;
			b[x]++;
			fa[i]=x;
		}
		for(int i=2;i<=n;i++)
			if(fa[i]==1)
			{
				if(b[i]==0) ans++;
				else ans+=b[i]+2;
				mx=max(mx,b[i]);
			}
		cout<<ans+mx+2<<endl;
	}
	return 0;
}