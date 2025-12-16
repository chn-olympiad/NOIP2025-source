#include<bits/stdc++.h>
using namespace std;
int n,a[50010],q;
unsigned long long ans;
long long sum[50010];
multiset<long long> pp;
stack<long long> st1[50010],st2[50010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	while(q--)
	{
		int L,R;
		scanf("%d%d",&L,&R);
		ans=0;
		for(int i=1;i<=n;i++)
		{
			while(!st1[i].empty())
			st1[i].pop();
			while(!st2[i].empty())
			st2[i].pop();
		}
		pp.clear();
		for(int i=1;i<=n;i++)
		{
			for(int j=i+L-1;j<=min(i+R-1,n);j++)
			{
				st1[i].push(sum[j]-sum[i-1]);
				st2[j+1].push(sum[j]-sum[i-1]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			while(!st1[i].empty())
			pp.insert(st1[i].top()),st1[i].pop();
			while(!st2[i].empty())
			pp.erase(pp.find(st2[i].top())),st2[i].pop();
			multiset<long long>::iterator it=pp.end();
			it--;
			ans^=(unsigned long long)i*(*it);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
