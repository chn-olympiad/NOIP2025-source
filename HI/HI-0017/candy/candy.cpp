#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;

#define ll long long 

ll n, m, ans, t;
ll sumin=1e9+1;
ll a[maxn], b;

ll read()
{
	ll num=0, f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){num=(num<<3)+(num<<1)+(c^48);c=getchar();}
	return num;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		b=read();
		sumin=min(a[i]+b,sumin);
	}
	ans=2*(m/sumin);
	m=m%sumin;
	sort(a+1,a+n+1);
	ll cnt=1;
	while(cnt<=n&&a[cnt]<=m)
	{
		m-=a[cnt];
		ans++;
		cnt++;
	}
	while(cnt+1<=n&&a[cnt]+a[cnt+1]<sumin)
	{
		if(a[cnt]<=m)
		{
			m-=a[cnt];
		    ans++;
		    cnt++;
		    continue;
		}
		m+=sumin-(a[cnt]+a[cnt+1]);
		cnt+=2;
	}
	while(cnt<=n&&a[cnt]<=m)
	{
		m-=a[cnt];
		ans++;
		cnt++;
	}
	cout << ans;
    return 0;
}
