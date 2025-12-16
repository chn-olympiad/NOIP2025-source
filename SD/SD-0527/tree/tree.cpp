#include<bits/stdc++.h>
using namespace std;
int T,n,m;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		scanf("%d%d",&n,&m);
		int u;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&u);
		}
		printf("%d\n",(m+2)*(m+1)/2);
	}
	return 0;
}
