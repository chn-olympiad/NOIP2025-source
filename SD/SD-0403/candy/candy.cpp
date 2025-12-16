#include<bits/stdc++.h>
using namespace std;
const int MAXN=100010;
long long n,m;
long long x[MAXN],y[MAXN],sum[MAXN];
long long c[MAXN];
long long ans;
long long f[10010];
int main()
{
	//freopen();
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++)c[i]=x[i]+y[i];
	sort(x+1,x+n+1);
	sort(c+1,c+n+1);
	if(m<=10010)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=0;j--)
			{
				if(j-x[i]>=0)f[j]=max(f[j],f[j-x[i]]+1);
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=m;j++)
			{
				if(j-x[i]>=0)f[j]=max(f[j],f[j-c[i]]+2);
			}
		}
		cout<<f[m];
	}
	else 
	{
		int p=1;
		while(x[p]+x[p+1]<c[1]&&p<n&&m>=x[p]+x[p+1])
		{
			m-=x[p]+x[p+1];
			p+=2;
			ans+=2;
		}
		ans+=((m/c[1])*2);
		m%=c[1];
		for(int i=p;i<=n;i++)if(m>=x[i])m-=x[i],ans++;
		cout<<ans;
		/*
		
		*/
		/*
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+x[i];
		for(int i=1;i<=n;i++)
		{
			if(sum[i]<=m)
			{
				ans=max(ans,i+(m-sum[i]/c[1])*2);
			}
		}
		cout<<ans;
		*/
	}

	return 0;
}
//FACE THE FEAR, BUILD THE FEUTURE
//luogu Ayin521
//!noip@Nov29,2025:dream
//AFOAFOAFO
//
//I couldn't wait for you to come clean the cupboards.
//But now you're going to leave without nothing but a sign.
//Another even I'll be sitting to read in between your lines.
//Because I miss you all the time.
//So,get away.
//
//Can I got 2=?I hope I can
//CCFCCFCCFCCFCCFCCFCCFCCFCCFCCFCCF
//
//Identity V Start!
