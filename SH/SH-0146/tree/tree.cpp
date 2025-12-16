#include<iostream>
#include<stdio.h>
#include<algorithm>
#include<string.h>
using namespace std;
int t,n,m,ans;
int p[10001],num[100001],d[100001],f[10001];
void tf(int i)
{
	if(i==1) return;
	if(num[p[i]]>=num[i]+1) return;
	if(num[p[i]]==0)
	{
		ans+=num[i]+2;
	}
	else
	{
		ans+=num[i]+1-num[p[i]];
	}
	num[p[i]]=num[i]+1;
	tf(p[i]);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(int j=0;j<t;j++)
	{
		memset(num,0,sizeof(num));
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			f[p[i]]++;
			d[i]=d[p[i]]+1;
		}
		for(int i=n;i>=2;i--)
		{
			if(f[i]==0)
			{
				num[i]=num[p[i]];
				if(num[i]==0) ans++;
				tf(i);
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
