#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int n,t,m;
int p,a[N];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(int i=1;i<=t;i++)
	{
		memset(a,0,sizeof a);
		scanf("%d%d",&n,&m);
		for(int j=1;j<n;j++) 
		{
			scanf("%d",&p);
			a[p]++;
		}	
		printf("%d\n",3*(2+a[m])-4+(a[m]-1)); 
	}
	
	
	
	return 0;
}
