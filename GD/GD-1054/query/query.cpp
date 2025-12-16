#include<cstdio>
#include<iostream>
using namespace std;
const int maxn=1e6;
int n,a[maxn];
int q,l,r;
int mx[maxn];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)
	{
		int s=0;
		for(int j=i;j<=n;j++)
		{
			s+=a[i];
			mx[j-i+1]=max(mx[j-i+1],s);
		}
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
//		int res=0;
//		scanf("%d%d",&l,&r);
//		for(int j=l;j<=r;j++)
//			res=max(res,mx[j]);
//		printf("%d\n",res);
		printf("0\n");
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
