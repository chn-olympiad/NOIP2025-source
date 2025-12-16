#include<bits/stdc++.h>
using ll=long long;
using namespace std;
const int N=1e5+5;
int n;
ll m,x[N],y[N],res,bj[N],ans;
array<ll,2>p[N],d[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i][0]>>p[i][1];
		d[i]=p[i];
	}
	sort(p+1,p+n+1,[&](auto x,auto y){return x[0]+x[1]<y[0]+y[1];});
	sort(d+1,d+n+1);
	for(int i=1;i<=n;i++)
	{
		ans=max(ans,res+m/(p[1][0]+p[1][1])*2+(m%(p[1][0]+p[1][1])>=d[i][0]));
		if(m>=d[i][0])
		{
			res++;
			m-=d[i][0];
		}
	}
	printf("%lld\n",ans);
}