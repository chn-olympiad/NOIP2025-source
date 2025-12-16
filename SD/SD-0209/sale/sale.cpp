#include<bits/stdc++.h>
//#define int long long
using namespace std;
long long int c,t,n,m,a[5010],h[5010],mod=998244353;
int f[5010][5010][2];
struct st
{
	long long int x,id;
}s[5010],r[5010];
bool cmp(st x,st y)
{
	return x.x<y.x;
}
long long int ksm(long long int x,long long int y)
{
	long long int res=1;
	while(y)
	{
		if(y%2)
		{
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		y/=2;
	}
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i].x=a[i];
			s[i].id=i;
		}
		sort(s+1,s+n+1,cmp);
		h[1]=0;
		int key=0;
		for(int i=2,j=1;i<=n;i++)
		{
			for(;j<=n;j++)
			{
//				cout<<i<<" "<<j<<endl;
				if(i==j)
				{
					h[i]=0;
					break;
				}
				else if(s[i].x>s[j].x+s[j-1].x&&s[j].x*2>s[i].x)
				{
					key=1;
					h[i]=j;
					break;
				}
			}
		}
		for(int i=1;i<=n+1;i++)
		{
			f[i][n-i+1][0]=1;
			f[i][0][1]=1;
		}
		for(int i=n;i>=1;i--)
		{
			for(int j=1;j<=n-h[i];j++)
			{
				f[i][j][0]=(f[i-1][j-1][0]+f[i-1][j][1])%mod;
				if(j>n-h[i]-1);
			}
		}
		if(m==2*n-2)
		{
			if(key)cout<<(ksm(2,n)-ksm(2,n-2)+mod)%mod;;
			else
			{
				cout<<ksm(2,n);
			}
		}
		else cout<<ksm(2,n)%mod;
//		for(int i=1;i<=n;i++)
//		{
//			cout<<h[i]<<" ";
//		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/
