#include<bits/stdc++.h>
#define ll long long
#define PII pair<int,int>
#define ull unsigned long long
#define PDI pair<double,int>
#define PDII pair<pair<double,int>,int>
using namespace std;

const int N=5e3+9,MOD=998244353;
int n,c,t,m;
ll dp[2*N-1],ans;
struct node
{
	double b;
	int a,st;
}e[N];

bool cmp(node aa,node bb)
{
	return aa.b>bb.b;
}

void doit_20()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&e[i].a);
	}
	for(int state=0;state<(1<<n);state++)
	{
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		{
			int v=1,w=e[i].a;
			if((1<<i-1)&state) v=2;
			for(int j=m;j>=v;j--) dp[j]=max(dp[j],dp[j-v]+w);
		}
		ll ans2=dp[m];
		for(int i=1;i<=n;i++)
		{
			if((1<<i-1)&state)
			{
				e[i].b=(double)e[i].a/2;
				e[i].st=1;
			}
			else
			{
			    e[i].b=(double)e[i].a;	
			    e[i].st=0;
			}
		}
		sort(e+1,e+1+n,cmp);

		int pos=1;
		ll ans1=0;
		int temp=m;

		while(temp && pos<=n)
		{
			if(e[pos].st)
			{
				if(temp==1)
				{
					pos++;
					continue;
				}
				temp-=2;
				ans1+=e[pos].a;
			}
			else
			{
				temp--;
				ans1+=e[pos].a;
			}
			pos++;
		}
		if(ans1==ans2) ans++;
	}
	printf("%lld\n",ans%MOD);
	ans=0;
	return;
}


ll KSM(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}

void doit_2()
{
	double mxb=0;
	int mxtot=0;
	ll tot=KSM(2,n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&e[i].a);
		e[i].b=(double)e[i].a/2;
		mxb=max(mxb,e[i].b);
		mxtot=max(mxtot,e[i].a);
	}
	int mxa=0;
	for(int i=1;i<=n;i++)
	{
		if(e[i].a>mxb && e[i].a>=mxa)
		{
			mxa=e[i].a;
			int cnt=0;
			for(int j=1;j<=n;j++)
			{
				if(i!=j && mxa+e[j].a<mxtot) cnt++;
			}
			tot=(tot-KSM(2,cnt)+MOD)%MOD;
		}
	}
	printf("%lld\n",tot);
	return;
}

void doit_A()
{
	ans=0;
	printf("%lld\n",KSM(2,n));
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		if(c>=1 && c<=5) doit_20();
		else if(c==18) doit_A();
		else
		{
			scanf("%d%d",&n,&m);
			if(m==2) doit_2();
		}
	}
	return 0;
}



































//____________________________________________

