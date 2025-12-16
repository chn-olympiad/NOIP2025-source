#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int modd=998244353;
const int maxn=5010;
const int maxm=10010;
int c,t;
int n,m;
ll ans;
struct node{
	int a; //原价
	int b; //现价 
	int p; //性价比 
	int id; //原位 
}candy[maxn];

bool cmp(node x,node y)
{	
	if(x.p==y.p && x.a==y.a) return x.id<y.id;
	else if(x.p==y.p) return x.a>y.a;
	return x.p>y.p;
}

bool cmp2(node x,node y)
{
	return x.id<y.id;
}

bool cmp3(node x,node y)
{
	return x.a<y.a;
}

ll solve1()
{
	ll tmp=m,res=0;
	for(int i=0;i<n;i++)
	{
		if(tmp<candy[i].b) continue;
		res+=candy[i].a;
		tmp-=candy[i].b;
	}
	return res;
}

ll solve2()
{
	ll dp[maxm]={0};
	for(int i=0;i<n;i++)
	{
		for(int j=m;j>=candy[i].b;j--)
		{
			dp[j]=max(dp[j-candy[i].b]+candy[i].a,dp[j]);
		}
	}
	return dp[m];
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++)
		{
			scanf("%d",&candy[i].a);
			candy[i].id=i;
			//candy[i].b[1]=2*candy[i].a;
			//candy[i].b[2]=candy[i].a;
		}
		for(int k=0;k<(1<<n);k++)
		{
			for(int i=0;i<n;i++)
			{
				candy[i].b=( (k>>i)&1 )+1;
				candy[i].p=2*candy[i].a / candy[i].b;
			}
			//for(int i=0;i<n;i++) cout<<candy[i].a<<" "<<candy[i].b<<endl;
			sort(candy,candy+n,cmp);
			//cout<<solve1()<<" "<<solve2()<<endl<<endl;
			if(solve1()==solve2()) ans=(ans+1)%modd;
			sort(candy,candy+n,cmp2);
		}
		printf("%lld\n",ans%modd);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
