#include <bits/stdc++.h>
using namespace std;
const int P=998244353;
int s[5010],inv[5010],a[5010],s2[5010];
int p(int x,int y)
{
	int r=1;
	while(y>0)
	{
		if(y&1)
			r=1ll*r*x%P;
		x=1ll*x*x%P;
		y>>=1;
	}
	return r;
}
int C(int x,int y)
{
	return 1ll*s[x]*inv[x-y]%P*inv[y]%P;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t,i,j,k;
	s[0]=s2[0]=1;
	for(i=1;i<=5000;i++)
	{
		s[i]=1ll*s[i-1]*i%P;
		s2[i]=1ll*s2[i-1]*2%P;
	}
	inv[5000]=p(s[5000],P-2);
	for(i=4999;i>=0;i--)
		inv[i]=1ll*inv[i+1]*(i+1)%P;
	cin>>c>>t;
	while(t--)
	{
		int n,m,l,r;
		cin>>n>>m;
		int ans=s2[n];
		for(i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		for(i=1;i<=n;i++)
		{
			l=0;
			for(j=i+1;j<=n;j++)
			{
				if(a[i]==a[j])
					continue;
				if(a[j]>=(a[i]*2))
					break;
				for(k=l+1;k<i;k++)
				{
					if((a[k]+a[i])<a[j])
						l++;
					else
						break;
				}
				int x=m-2-(n-j);
				if(x<0||x>=(n-i))
					continue;
				ans=(ans-1ll*s2[l]*C(n-i-1,x)%P+P)%P;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
