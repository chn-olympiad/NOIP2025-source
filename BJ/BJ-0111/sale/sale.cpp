#include<bits/stdc++.h>
using namespace std;

int c,t,n,m,ans,p;
int dp[5010];
struct node
{
	int a;
	int e;
	double c;
}aa[5010],bb[5010];

bool cmp(node x,node y)
{
	return x.c<y.c;
}
bool cmp2(node x,node y)
{
	return x.a<y.a;
}

void q(int x)
{
	if(x>n)
	{
		int earn=0,earn2=0;
		int t=m,t2=m;
		for(int i=1;i<=n;i++)
		{
			bb[i].a=aa[i].a;
			bb[i].e=aa[i].e;
			bb[i].c=1.0*bb[i].a/bb[i].e;
		}
		sort(bb+1,bb+1+n,cmp);
		for(int i=n;i>=1;i--)
		{
			if(t>=bb[i].e)
			{
				earn+=bb[i].a;
				t-=bb[i].e;
			}
		}
		sort(bb+1,bb+1+n,cmp2);
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		{
			//int j=t2;j>=bb[i].e;j--
			for(int j=t2;j>=bb[i].e;j--)
			{
				dp[j]=max(dp[j],dp[j-bb[i].e]+bb[i].a);
			}
		}
		earn2=dp[t2];
		//cout<<"ceshi"<<dp[t2]<<endl;
		if(earn>=earn2) ans++;
		
		return;
	}
	
	aa[x].e=1;
	q(x+1);
	
	aa[x].e=2;
	q(x+1);
}


int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>aa[i].a;
		}
		ans=0;
		q(1);
		cout<<ans<<endl;
	}
	
	return 0;
}
