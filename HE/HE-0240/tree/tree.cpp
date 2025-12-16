#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t,n,m;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		long long ans=1;
		for(int i=2;i<=n;i++)
		{
			int fa;
			scanf("%d",&fa);
			ans+=i;
		}
		printf("%lld\n",ans); 
	}
	return 0;
}
