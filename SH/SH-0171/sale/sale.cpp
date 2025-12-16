#include<bits/stdc++.h>
using namespace std;

const int N=5003;
const long long Mod=998244353;
struct Node
{
	long long v;
	int f;
}temp[N];
long long a[N],p[N];
int n,m;
long long ans=0;
bool f[N];
long long dp[N*2];
bool cmp(Node x,Node y)
{
	if(x.v*y.f!=y.v*x.f)
		return x.v*y.f>y.v*x.f;
	else
		return x.v>y.v;
}
void dfs(int now)
{
	if(now>n)
	{
		for(int i=1;i<=n;i++)
			temp[i].v=a[i],temp[i].f=f[i]?2:1;
//		for(int i=1;i<=n;i++)
//		cout<<temp[i].v<<' '<<temp[i].f<<endl;
//		cout<<endl;
		sort(temp+1,temp+1+n,cmp);
		int lft=m;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
			for(int j=m;j>=temp[i].f;j--)
				dp[j]=max(dp[j],dp[j-temp[i].f]+temp[i].v);
		long long ans1=0,ans2=0;
		for(int i=m;i>=0;i--)
			ans1=max(ans1,dp[i]);
		for(int i=1;i<=n&&lft;i++)
			if(lft>=temp[i].f)
			{
				lft-=temp[i].f;
				ans2+=temp[i].v;
			}
//		cout<<ans1<<' '<<ans2<<endl;
		if(ans1==ans2)
			ans=(ans+1)%Mod;
		return ;
	}
	f[now]=0;
	dfs(now+1);
	f[now]=1;
	dfs(now+1); 
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,t;
	cin>>C>>t;
	p[0]=1;
	for(int i=1;i<=5000;i++)
		p[i]=p[i-1]*i%Mod;
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+1+n);
		if(C<=6)
		{
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
		}
		else if(C==7||C==8||C==9||C==14||C==15)
		{
			ans=1;//all2
			int i;
			for(i=n-1;i>=1;i--)//n1
			{
				if(a[n]+a[i]<a[n-1])
					break;
				ans=(ans+p[i-1])%Mod;
			}
			for(i=1;i<n;i++)//n2 getn ifirst1
			{
				if(a[i]*2>=a[n])
					break;
				ans=(ans+p[i-1])%Mod;
			}
			for(;i<n;i++)//n2 notn ifirst1
			{
				int l=1,r=i-1,mid,anss;
				while(l<=r)
				{
					mid=(l+r)/2;
					if(a[n]>a[mid]+a[i])
						l=mid+1;
					else
					{
						anss=mid;
						r=mid-1;
					}
				}
				for(int j=i-1;j>=anss-1;j--)
					ans=(ans+p[j])%Mod;
			}
			printf("%lld\n",ans);
		}
		else// if(C==18||C==11||C==12||C==10||C==19||C==20)
		{
			printf("%lld\n",p[n]);
		}
	}
	return 0;
}
