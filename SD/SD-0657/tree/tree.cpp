#include<stdio.h>
namespace mns{
int children[8000][8000];
int ccnt[8000];
int fat[8000];
int basef[8000];
int mex[8000];
int val[8000];
int max(int a,int b)
{
	return a>b?a:b;
}
void build(int r)
{
	if(r[ccnt]==0)
	{
//		printf("Break: %d\n",r);
		r[fat][basef]++;
		r[mex]=1;
		r[val]=0;
		return;
	}
	int i;
	for(i=0;i<r[ccnt];++i)
	{
		build(r[children][i]);
		r[val]=max(r[val],r[children][i][val]+1);
	}
	r[mex]=r[val]+1;
	if(r[basef]==r[ccnt])
	{
		r[mex]=2;
		r[val]=r[ccnt];
	}
}
void main()
{
	int n,i;
	long long ans;
	scanf("%d%*d",&n);
	for(i=0;i<n;++i)
	{
		i[ccnt]=0;
		i[basef]=0;
	}
	for(i=1;i<n;++i)
	{
		scanf("%d",i+fat);
		i[fat]--;
		i[fat][children][i[fat][ccnt]++]=i;
	}
	build(0);
	ans=0;
	for(i=0;i<n;++i)
	{
		ans+=i[mex];
//		printf("%d ",i[mex]);
	}
	printf("%lld\n",ans);
}}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int n,i;
	scanf("%d",&n);
	for(i=0;i<n;++i)
	{
		mns::main();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
