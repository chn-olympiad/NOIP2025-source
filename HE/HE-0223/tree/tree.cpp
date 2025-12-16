#include<bits/stdc++.h>
using namespace std;

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		int n,m,tt,cnt=0;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++)
		{
			scanf("%d",&tt);
			cnt+=tt;
		}
		printf("%d\n",cnt);
	}
	return 0;
}