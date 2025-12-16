#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100101],y[100101],mi,ans;
int read()
{
	int c=0,d=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-')d=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		c=c*10+(ch-'0');
		ch=getchar();
	}
	return c*d;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mi=1e12;
	for(int i=1;i<=n;i++)
	{
		x[i]=read(),y[i]=read();
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	for(int i=0;i<=n;i++)
	{
		m-=x[i];
		ans=max(ans,i+m/mi*2);
	}
	cout<<ans;
	return 0;
}
