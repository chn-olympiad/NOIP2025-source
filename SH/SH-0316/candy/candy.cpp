#include<bits/stdc++.h>
using namespace std;
long long fard()
{
	char g;
	long long ret=0,f=1;
	g = getchar();
	while(!('0'<=g&&g<='9'))
	{
		if(g=='-') f = -1;
		g = getchar();
	}
	while('0'<=g&&g<='9')
	{
		ret = ret * 10 + g -'0';
		g = getchar();
	}
	return ret * f;
}
long long n,m,x[100005],y[100005],t[100005],ans; 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = fard();m = fard();
	for(int i = 1;i<=n;i++)
	{
		x[i] = fard();
		y[i] = fard();
		t[i] = x[i]+y[i];
	}
	long long minn = 1;
	for(int i = 1;i<=n;i++)
	{
		if(t[i]<t[minn]) minn = i;
	}
	//cout<<minn<<' '<<t[minn]<<endl;
	sort(x+1,x+n+1);
	long long fg = 0;
	for(int i = 1;i<=n;i++)
	{
		if(x[i]+x[i+1]<=t[minn]&&m>=x[i]+x[i+1])
		{
			//cout<<x[i-1]<<' '<<x[i]<<endl;
			ans += 1;
			m -= x[i];
		}
		else
		{
			fg = i;
			break;
		}
	}
	ans += m/t[minn]*2;
	m -= m/t[minn]*t[minn];
	if(fg!=0&&x[fg]<=m) ans++;
	cout<<ans<<endl;
	return 0;
}
