#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
int a[100001],sum[100001];
int inf=0x3f3f3f3f3f3f3f3f;
struct node{
	int l,r,num;
};
vector<node>qj[550001];
bool cmp(node x,node y)
{
	return x.num>y.num;
}
ull rm[1001][1001];
int vis[1001][1001];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("query3.in","r",stdin);
//	freopen("query3.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,q,i,j,k;
	cin>>n;
	for(i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int len,l,r;
	for(len=1;len<=n;len++)
	{
		for(l=1,r=len;r<=n;l++,r++)
		{
			qj[len].push_back({l,r,sum[r]-sum[l-1]});
		}
	}
	cin>>q;
	int la=-1;
	while(q--)
	{
		cin>>l>>r;
		if(r>la)
		{
			for(i=la+1;i<=r;i++)
			{
				sort(qj[i].begin(),qj[i].end(),cmp);
			}
			r=la;
		}
		if(l<=1000&&r<=1000&&vis[l][r]==1)
		{
			cout<<rm[l][r]<<"\n";
			continue;
		}
		ull ans=0;
		for(i=1;i<=n;i++)
		{
			int mx=-inf;
			for(j=l;j<=r;j++)
			{
				for(k=0;k<qj[j].size();k++)
				{
					if(qj[j][k].num<mx)
					{
						break;
					}
					if(qj[j][k].r>=i&&qj[j][k].l<=i)
					{
						mx=max(mx,qj[j][k].num);
						break;
					}
				}
			}
			ull res=i;
			res=res*mx;
			ans^=res;
//			cout<<mx<<' ';
		}
		if(l<=1000&&r<=1000)
		{
			vis[l][r]=1;
			rm[l][r]=ans;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/