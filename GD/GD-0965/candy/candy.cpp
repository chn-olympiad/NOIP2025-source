#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long m;
int n,x[N];


int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	int mn=INT_MAX;
	for(int i=1,y;i<=n;i++)
	{
		scanf("%d %d",x+i,&y);
		mn=min(mn,x[i]+y);
	}
	sort(x+1,x+n+1);
	long long ans=m/mn*2,sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=x[i];
		if(sum>m)break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	printf("%lld",ans);
	return 0;
}

