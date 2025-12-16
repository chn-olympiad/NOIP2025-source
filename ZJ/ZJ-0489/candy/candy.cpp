#include<bits/stdc++.h>
#define int long long
using namespace std;
long double aa,bb;
int cnt=0;
int ans=0;
int n;
long double m;
struct node
{
	long double w;
	long double index;
	long double d;
}e[200505];
bool cmp(node x,node y)
{	
	if(x.d==y.d)
	{
		return x.w<y.w;
	}
	return x.d<y.d;
}
signed main()
{
	freopen("candy.in ","r",stdin);
	freopen("candy.out ","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>aa>>bb;
		cnt++;
		e[cnt].index=1;
		e[cnt].w=aa;
		e[cnt].d=aa;
		cnt++;
		e[cnt].index=2;
		e[cnt].w=aa+bb;
		e[cnt].d=e[cnt].w/2;
	}
	sort(e+1,e+cnt+1,cmp);
	for(int i=1;i<=cnt;i++)
	{
		while(m>=e[i].w)
		{
			m-=e[i].w;
			ans+=e[i].index;
			if(e[i].index!=2) break;
		}
	}
	cout<<ans;
	return 0;
}
