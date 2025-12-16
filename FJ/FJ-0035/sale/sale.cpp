#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int N=5001,mod=998244353;
int p[N],f[N][N],a[N],id3[N],id2[N];
int inv(int x)
{
	int y,z,i;
	y=1;
	z=x;
	for (i=mod-2;i;i>>=1)
	{
		if (i&1) y=(long long)y*z%mod;
		z=(long long)z*z%mod;
	}
	return y;
}
int C(int x,int y)
{
	if (x<y||y<0) return 0;
	return f[x][y]; 
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i,j,c,T,n,m,cnt1,cnt2,cnt3,k;
	long long ans;
	p[0]=1;
	for (i=1;i<N;i++) p[i]=p[i-1]*2%mod;
	for (i=0;i<N;i++)
	{
		f[i][0]=1;
		for (j=1;j<=i;j++) f[i][j]=(f[i-1][j]+f[i-1][j-1])%mod;
	}
	for (scanf("%d%d",&c,&T);T;T--)
	{
		scanf("%d%d",&n,&m);
		for (i=0;i<n;i++) scanf("%d",&a[i]);
		sort(a,a+n);
		ans=p[n];
		for (i=0;i<n;i++)
		{
			cnt1=n-i-1;
			cnt2=cnt3=0;
			for (j=0;j<i;j++) if (a[j]*2<=a[i]) id3[cnt3++]=j;
			else id2[cnt2++]=j;
			j=cnt3-1;
			for (k=0;k<cnt2;k++)
			{
				for (;j>=0;j--) if (a[id2[k]]+a[id3[j]]<a[i]) break;
				if (a[id2[k]]<a[i]) ans-=(long long)C(cnt1+cnt2-k-1,m-cnt1-2)*p[j+1]%mod;
			}
		}
		printf("%d\n",(ans%mod+mod)%mod);
	}
	return 0;
}
