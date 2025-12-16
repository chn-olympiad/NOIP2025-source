#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<fstream>
using namespace std;
int n,m,l,r,a[50005];
long long x,w_temp,w_sum[50005];
unsigned long long w_ans,w_Ans;
long long w_solve(int w_len,int w_pos)
{
	x=-0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n-w_len+1;i++)
	{
		if(i<=w_pos&&w_pos<=i+w_len-1)
			x=max(x,w_sum[i+w_len-1]-w_sum[i-1]);
	}
//	for(int i=max(1,w_pos-w_len+1);i<=min(n-w_len+1,w_pos+w_len-1);i++)
//		x=max(x,w_sum[i+w_len-1]-w_sum[i-1]);
	return x;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		w_sum[i]=w_sum[i-1]+a[i];
	}
	scanf("%d",&m);
	for(int i=1;i<=m;i++)
	{
		scanf("%d %d",&l,&r);
		w_Ans=0;
		for(int j=1;j<=n;j++)
		{
			w_temp=-0x3f3f3f3f3f3f3f3f;
//			printf("j=%d:\n",j);
			for(int k=l;k<=r;k++)
//			{
				w_temp=max(w_temp,w_solve(k,j));
//				printf("solve(%d,%d)%lld ",k,j,w_solve(k,j));
//			}
//			printf("\n");
			w_ans=w_temp*j;
//			printf("%lld ",w_temp);
			w_Ans^=w_ans;
		}
//		printf("\n");
		printf("%llu\n",w_Ans);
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
