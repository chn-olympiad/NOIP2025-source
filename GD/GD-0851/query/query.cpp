#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int a[50001],q,n,s[50001],l,r,ans[50001],res=0;
int w[3001][3001];
long long maxw;
const int one=1;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=n;i++)w[i][i]=a[i];
	for(int l=2;l<=n;l++)
	{
		for(int i=1;i+l-1<=n;i++)
		{
			int j=i+l-1;
			w[i][j]=max(s[j]-s[i-1],max(w[i+1][j],w[i][j-1]));
		}
	}
	while(q--)
	{
		cin>>l>>r;
		res=0;
		int k;
		for(int i=1;i<=n;i++)
		{
			maxw=-2e17;
			for(int len=l;len<=r;len++)
			{
				for(int j=1;j+len-1<=n;j++)
				{
					if(j+len-1<i||j>i)continue;
					k=j+len-1;
					maxw=max(maxw*one,s[k]-s[j-1]);
				}
			}
			res=res^(i*maxw);
		}
		cout<<res<<'\n';
	}
	return 0;
}
