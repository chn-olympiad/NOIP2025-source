#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e5+7;
int n,m,ans;
//pair<int,int> a[MAXN*2];
int a[MAXN],b[MAXN],s[MAXN];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	/*for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i].first=x*2;
		a[i].second=i;
		a[i+n].first=x+y;
		a[i].second=i+n;
	}
	sort(a+1,a+n*2+1);
	int t;
	for(int i=1;i<=n;i++)
	{
		int x=a[i].first,y=a[i].second;
		if(y<=n)
		{
			
		}
		else
		{
			f[y-n]=1;
			t=m/x;
			m-=t*x;
			ans+=t*2;
			
		}
	}
	cout<<ans;*/
	/*for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++)
	{
		c[i]=m/b[i];
		ans+=c[i]*2;
		m-=c[i]*b[i];
	}
	int t=1;
	for(int i=n;i;i--)
	{
		while(c[i]&&a[t]+a[t+1]<b[i])
		{
			c[i]--;
			m+=b[i]-a[t]-a[t+1];
			t+=2;
		}
	}
	for(int i=1;i<=n;i++)
	{
		c[i]=m/b[i];
		ans+=c[i]*2;
		m-=c[i]*b[i];
	}
	cout<<ans;
	for(int i=1;i<=n;i++)
	{
		//err<<b[i]<<":"<<c[i]<<"\n";
	}*/
	/*
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	ans=m/b[1];
	m-=ans*b[1];
	int t=1,q=ans;
	//err<<ans<<"\n";
	ans*=2;
	while(q&&t+1<=n&&a[t]+a[t+1]<b[1])
	{
		q--;
		m+=b[1]-a[t]-a[t+1];
		//err<<a[t]<<","<<a[t+1]<<"\n";
		t+=2;
	}
	//err<<"-------\n";
	if(q==0)
	{
		while(m>=a[t]+a[t+1]&&t+1<=n&&a[t]+a[t+1]<b[1])
		{
			m-=a[t]+a[t+1];
			ans+=2;
			//err<<a[t]<<","<<a[t+1]<<"\n";
			t+=2;
		}
	}
	int cc=m/b[1];
	ans+=cc*2;
	m-=cc*b[1];
	for(int i=t;i<=n&&a[i]<=m;i++)
	{
		m-=a[i];
		ans++;
		//err<<a[i]<<"\n";
	}
	cout<<ans;
	/*
	
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	int t=1;
	for(int i=1;i<=n&&m>=a[i];i++)
	{
		t=i;
		m-=a[t];
		ans++;
	}
	while(t-1>0&&a[t]+a[t-1]>=b[1])
	{
		
	}*/
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1]+a[i];
	}
	int q,t=n;
	for(int i=0;b[1]*i<=m;i++)
	{
		q=m-i*b[1];
		while(s[t]>q)
		{
			t--;
		}
		ans=max(ans,i*2+t);
	}
	cout<<ans;
	return 0;
}
