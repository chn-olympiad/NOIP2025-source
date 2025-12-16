#include<bits/stdc++.h>
using namespace std;
const int N=1e5+20;
struct node{
	long long price[2];
}c[N];
long long m;
long long f[10020];
int unite[10020][1020];
int n;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&c[i].price[0],&c[i].price[1]);
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=c[i].price[0];j<=m;j++)
		{
			if(!unite[j-c[i].price[0]][i])
			{
				if(f[j]<f[j-c[i].price[0]]+1)
				{
					f[j]=f[j-c[i].price[0]]+1;
					unite[j][i]=1;
				}
			}
			if(j>=c[i].price[1])
				if(unite[j-c[i].price[1]][i])
				{
					if(f[j]<f[j-c[i].price[1]]+1)
					{
						f[j]=f[j-c[i].price[1]]+1;
						unite[j][i]=0;
					}
				} 
		}
	}
	long long ans=-1;
	for(int i=1;i<=m;i++)
	{
		if(f[i]>ans)
		{
			ans=f[i];
		}
	}
	printf("%lld\n",ans);
	return 0;
} 
