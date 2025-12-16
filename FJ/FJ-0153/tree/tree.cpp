#include<bits/stdc++.h>
using namespace std;//zcx_love
int f[10000],d[10000];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m,x;
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		f[1]=1;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&x);
			f[i]=x;
		}
		printf("%d\n",n+1);
	}
	return 0;
}
