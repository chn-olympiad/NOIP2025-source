#include<bits/stdc++.h>
using namespace std;
const int N=5050;
#define int long long

int a[N];
int dp[N];
int n,m;
struct node
{
	int v,c;
}x[N];

bool cmp(node x,node y)
{
	if((x.v/x.c)==(y.v/y.c))return x.v>y.v;
	return (x.v/x.c)>(y.v/y.c);
}

int lgst()
{
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=0;j--)
		{
			if(j>=x[i].c)dp[j]=max(dp[j],dp[j-x[i].c]+x[i].v);
		}
	}
	return dp[m];
}

bool solve(int t)
{
	for(int i=1;i<=n;i++)
	{
		int c=(t>>(i-1))%2;
		x[i].v=a[i];
		x[i].c=c+1;
	}
	sort(x+1,x+1+n,cmp);
	int lg=lgst();
	int res=m;
	int aaa=0;
	for(int i=1;i<=n;i++)
	{
		if(res==0)break;
		if(res<x[i].c)continue;
		res-=x[i].c;
		aaa+=x[i].v;
	}
	return (lg==aaa);
}

signed main(void)
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {

    	cin>>n>>m;
    	for(int i=1;i<=n;i++)
    	{

    		cin>>a[i];
		}
		sort(a+1,a+1+n);
		int ans=0;
		for(int i=0;i<(1<<n);i++)
		{
			ans+=solve(i);
		}
		cout<<ans<<endl;
	}
    return 0;
}
