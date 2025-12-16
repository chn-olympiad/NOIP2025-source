#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
int p[10005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		cout<<1;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n-1;i++)
		{
			scanf("%d",&p[i]);
		}	
		if(m==1){printf("1\n");}
		if(m==2){printf("%d\n",n+1);}
	} 
	return 0;
}
