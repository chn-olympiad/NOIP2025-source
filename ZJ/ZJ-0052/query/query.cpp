#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int n,a[50005],q;
ll pre[50005],b[50005],c[50005],d[50005];
int ql[1025],qr[1025];
int qu[50005],h,t;
void calc(int x)
{
	for(int i=x;i<=n;i++)
	{
		d[i-x+1]=pre[i]-pre[i-x];
	}
	h=1,t=0;
	for(int i=1;i<=n;i++)
	{
		if(i+x-1<=n)
		{
			while(h<=t&&d[qu[t]]<=d[i]) t--;
			qu[++t]=i;
		} 
		while(qu[h]<=i-x) h++;
		b[i]=d[qu[h]];
	}
}
namespace bf{
	void solve()
	{
		for(int i=1;i<=q;i++)
		{
			for(int j=1;j<=n;j++) c[j]=-1e18;
			for(int j=ql[i];j<=qr[i];j++)
			{
				calc(j);
				for(int k=1;k<=n;k++) c[k]=max(c[k],b[k]);
			}
			ull res=0;
			for(int j=1;j<=n;j++)
			{
				res^=j*c[j];
			}
			cout<<res<<"\n";
		}
	}
}
namespace bff{
	int mx[33][33][50005];
	void solve()
	{
		memset(mx,-0x3f,sizeof(mx));
		for(int i=1;i<=32;i++)
		{
			calc(i);
			for(int j=1;j<=n;j++) mx[i][i][j]=b[j];
		}
		for(int i=32;i>=1;i--)
		{
			for(int j=i+1;j<=32;j++)
			{
				for(int k=1;k<=n;k++)
				{
					mx[i][j][k]=max(mx[i][j-1][k],mx[i+1][j][k]);
				}
			}
		}
		for(int i=1;i<=q;i++)
		{
			ull res=0;
			for(int j=1;j<=n;j++)
			{
				res^=1ll*j*mx[ql[i]][qr[i]][j];
			}
			cout<<res<<"\n";
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	bool fl=1;
	for(int i=1;i<=q;i++)
	{
		cin>>ql[i]>>qr[i];
		fl&=qr[i]<=32;
	}
	if(!fl) bf::solve();
	else bff::solve();
}