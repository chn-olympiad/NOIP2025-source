#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
long long c,t,n,m,a[51000],w[51000],f[5100][5100];
void workrune2()
{
	long long s=w[n]+mod-1;
	s%=mod;
	if(a[2]/2>=a[1] || a[1]==a[2])
	{
		cout<<w[n]<<endl;
	}else
	{
		cout<<s<<endl;
	}
	return;
}
void workrun()
{
	long long s=0,x,y,z,l,k; 
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	if(c==18 || m==2*n-1)
	{
		cout<<w[n]<<endl;
		return;
	}
	if(m==2*n-2)
	{
		workrune2();
		return;
	}
	for(long long i=n;i>=1;i--)
	{
		x=upper_bound(a+1,a+n+1,a[i]/2)-a;
		y=lower_bound(a+x,a+n+1,a[x]*2)-a;
		z=lower_bound(a+1,a+x+1,2*a[i]-a[x])-a-1;
		for(long long j=x;j<i;j++)
		{
			while(y!=n+1 && a[y]<a[j]*2)
			{
				y++;
			}
			while(z!=0 && a[j]+a[z]>=a[i])
			{
				z--;
			}
			l=n-i+2;
			if(l>m || a[j]+a[z]>=a[i])
			{
				continue;
			}
			if(m-l>n+i-y-j)
			{
				break;
			}
			s+=f[n+i-y-j][m-l]*w[(max(0ll,z))];
			s%=mod;
		}
	}
	cout<<(w[n]+mod-s)%mod<<endl;
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	w[0]=1;
	for(long long i=1;i<=50000;i++)
	{
		w[i]=w[i-1]*2;
		w[i]%=mod;
	}
	f[0][0]=1;
	for(long long i=1;i<=5000;i++)
	{
		f[i][0]=1;
		f[i][i]=1;
		for(long long j=1;j<i;j++)
		{
			f[i][j]=f[i-1][j]+f[i-1][j-1];
			f[i][j]%=mod;
		}
	}
	cin>>c>>t;
	for(long long i=1;i<=t;i++)
	{
		workrun();
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 5
3 3 4 5 6
18
23

3

z j i y
1 1 4 5

1 
*/
