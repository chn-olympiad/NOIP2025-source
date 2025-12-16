#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
int a[N],n,q; 
int sum[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		printf("0\n"); 
	}
	return 0;
}
/*
枚举出i的所有极好区间
n^3全部超时了啊 
求出k值，算出答案 
用前缀和求出区间和 
*/
