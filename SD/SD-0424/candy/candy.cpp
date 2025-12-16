#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+5;
long long n,m,sum=1e18,ans,cnt,a,b,t,c,d,o;
long long x[N],y[N],vis[N];
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(sum>x[i]+y[i])
		{
			sum=x[i]+y[i];
			a=x[i],b=y[i];
		}
	}
	ans+=m/sum*2;
	cnt=m-sum*ans/2;
	sort(x+1,x+1+n);
	for(long long i=1;i<=n;i++)
	{
		if(t+x[i]>cnt)
		{
			ans+=c;
			if(d)ans-=2;
			cnt+=sum-t;
			t=0,c=0;
			d++;
			o=max(o,ans);
		}
		c++,t+=x[i];
	}
	cout<<o;
	return 0;
}
