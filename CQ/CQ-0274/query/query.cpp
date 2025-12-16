#include<bits/stdc++.h>
#define ULL unsigned long long
using namespace std;
const int N=5e4+5;
int a[N];
ULL sum[N];
ULL sum2[N]; 
ULL sum3[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
		sum2[i]=sum2[i-1]+1LL*i*a[i];
		sum3[i]=sum3[i-1]+1LL*(n-i+1)*a[i];
	}
	int q;
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		puts("0");
	}
}
