#include<cstdio>
#include<algorithm>
#include<queue>
using namespace std;
struct cd
{
	long long ji,ou;
}nums[100001];
priority_queue<long long> pq;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long int n,m,minc=1;
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld %lld",&nums[i].ji,&nums[i].ou);
		minc=nums[i].ji+nums[i].ou<nums[minc].ji+nums[minc].ou?i:minc;
	}
	long long int so=m/(nums[minc].ji+nums[minc].ou)*2,cnt=0,sum=0,ans=so;
	m%=(nums[minc].ji+nums[minc].ou);
	for(int i=1;i<=n;i++)
	{
		if(i!=minc)
		{
			pq.push(-nums[i].ji);
		}
	}
	while(pq.size())
	{
		sum-=pq.top(),pq.pop(),cnt++;
		if(sum<=m)
		{
			ans=max(ans,so+cnt);
		}
		else
		{
			long long int cha=sum-m,shao=cha/(nums[minc].ji+nums[minc].ou)*2,sheng=cha%(nums[minc].ji+nums[minc].ou);
			if(sheng<=nums[minc].ou) shao++;
			else shao+=2;
			ans=max(ans,so-shao+cnt);
		}
	}
	printf("%lld",ans);
	return 0;
}
