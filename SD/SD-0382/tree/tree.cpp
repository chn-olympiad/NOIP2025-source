#include<bits/stdc++.h>
using namespace std;
int T,p[8005],son[8005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		int n,m;
		memset(son,0,sizeof son);
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",p+i);
			son[p[i]]++;
		}
		if(m==1)
		{
			printf("%d\n",n+1);
			continue;
		}
		if(m==2)
		{
			int maxt=0,ans=0;
			for(int i=2;i<=n;i++)
			  if(son[i]!=n-1 && p[i]==1)
			  {
			  	if(son[i]==0)ans+=1;
			  	else ans+=(son[i]+2);
			  	maxt=max(maxt,son[i]+2);
			  }
			ans+=maxt;
			printf("%d\n",ans);
			continue;
		}
	}
	return 0;
}
