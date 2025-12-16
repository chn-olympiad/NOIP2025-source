#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8001]={0},f[8001]={0},ans=0,ma=0;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	scanf("%d",&t);
	for(int k=0;k<t;k++)
	{
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			f[i]=0;
			if(p[i]!=1)
			{
				f[i]=-1;//3
				f[p[i]]++;//2
			}
		}
		ans=0;
		ma=0;
		for(int i=2;i<=n;i++)
		{
			if(f[i]!=0 && f[i]!=-1)
			{
				ans+=f[i]+2;
				ma=max(f[i],ma);
			}
			if(f[i]==0) ans++; 
		}
		ans+=ma+2;
		printf("%d\n",ans);
	}
	return 0;
}
