#include<cstdio>
#include<vector>
#include<deque>
#include<utility>
using namespace std;
constexpr int N=5e4,Q=1024;
constexpr long long INF=1e18;
int a[N+5];
struct query
{
	int l,r;
};
query que[Q+5];
int d[N+5];
long long s[N+5],ans[N+5];
deque<pair<long long,int> >dq;
vector<long long>mx[N+5];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,sum=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",a+i);
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%d%d",&que[i].l,&que[i].r);
		d[que[i].l]++;
		d[que[i].r+1]--;
	}
	for(int i=1;i<=n;i++)
	{
		sum+=d[i];
//		printf("#%d\n",d[i]);
		if(sum==0)
			continue;
		mx[i].resize(n+1);
		for(int j=1;j<=n;j++)
		{
			s[j]=s[j-1];
			s[j]+=a[j];
			if(j-i>0)
				s[j]-=a[j-i];
		}
		dq.push_back({s[i],i});
		for(int j=1;j<=n;j++)
		{
			mx[i][j]=dq.front().first;
			if(j+i<=n)
			{
				while(dq.size()&&dq.back().first<s[j+i])
					dq.pop_back();
				dq.push_back({s[j+i],j+i});
			}
			if(dq.front().second==j)
				dq.pop_front();
		}
//		printf("%d\n",i);
//		for(int j=1;j<=n;j++)
//			printf("%lld ",mx[i][j]);
//		printf("\n");
	}
//	printf("*");
	for(int i=1;i<=q;i++)
	{
		for(int j=1;j<=n;j++)
			ans[j]=-INF;
		for(int j=que[i].l;j<=que[i].r;j++)
		{
			for(int k=1;k<=n;k++)
				ans[k]=max(ans[k],mx[j][k]);
		}
		unsigned long long u=0;
		for(int j=1;j<=n;j++)
			u^=(unsigned long long)ans[j]*j;
		printf("%llu\n",u);
	}
	return 0;
}
