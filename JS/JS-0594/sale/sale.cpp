#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
int ans;
int to[5010];
int pw[5010];
int com[5010][5010];
pair<int,int>a[5010];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	com[0][0]=1;
	for (int i=1;i<=5000;i++)
	{
		com[i][0]=1;
		for (int j=1;j<=5000;j++)
		{
			com[i][j]=(com[i-1][j]+com[i-1][j-1])%mod;
		}
	}
	pw[0]=1;
	for (int i=1;i<=5000;i++)
	{
		pw[i]=pw[i-1]*2%mod;
	}
	while (t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i].first;
			a[i].second=-i;
		}
		sort(a+1,a+n+1);
		a[0].first=-1e18;
		a[n+1].first=1e18;
		// for (int i=1;i<=n;i++) cout<<i<<" "<<a[i].first<<" "<<a[i].second<<endl;
		for (int i=1;i<=n;i++)
		{
			int u=a[i].first;
			pair<int,int>nen=make_pair(2*u,-1e18);
			to[i]=lower_bound(a+1,a+n+1,nen)-a;
			// cout<<i<<" "<<u<<" "<<to[i]<<endl;
		}
		int now=0,pr=0,nen=0,p=0,lzy=0,plu=0,du=0;
		ans=0;
		for (int i=1;i<=n;i++)
		{
			for (int j=i+1;j<=n;j++)
			{
				if (a[j].first>=a[i].first*2)
				{
					continue;
				}
				int u=a[i].first,v=a[j].first;
				if (u==v)
				{
					continue;
				}
				while (a[now].first<=v-u)
				{
					now++;
				}
				now--;
				pr=pw[now];
				nen=to[i];
				du=m-2-(nen-j-1)-(n-nen+1);
				lzy=(j-i-1)+(n-nen+1);
				if (du<0||du>lzy)
				{
					continue;
				}
				(pr*=(com[lzy][lzy-du]))%=mod;
				(ans+=pr)%=mod;
				// cout<<i<<" "<<j<<" "<<u<<" "<<v<<" "<<now<<" "<<nen<<" "<<lzy<<" "<<plu<<" "<<pr<<endl;
			}
		}
		cout<<(pw[n]-ans+mod)%mod<<endl;
	}
	return 0;
}