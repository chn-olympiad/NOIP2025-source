#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <string>
#include <algorithm>
#include <queue>
#include <map>
using namespace std;
const int N=5e+4+5;
int n;
long long a[N],rmq[3005][15][3005];

int log2(int x)
{
	int res=0;
	while (x>0){x>>=1;res++;}
	return res;
}

void init()
{
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	memset(rmq,0xff,sizeof(rmq));
	for(int z=1;z<=n;z++)
	{
		for(int l1=1,r1=l1+z-1;r1<=n;l1++,r1++)
			rmq[z][0][l1]=a[r1]-a[l1-1];
		for(int i=1,x=1;i<=log2(z);i++,x<<=1)
			for(int j=1;j<=n;j++)
				rmq[z][i][j]=max(rmq[z][i-1][j],rmq[z][i-1][j+x]);
	}
}


void query1()
{
	int q,l,r;
	long long Max[N];
	unsigned long long ans=0;
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%d%d",&l,&r);
		memset(Max,0xff,sizeof(Max));
		for(int j=l;j<=r;j++)
		{
			for(int l1=1,r1=l1+j-1;r1<=n;l1++,r1++)
			{
				for(int z=l1;z<=r1;z++) Max[z]=max(Max[z],a[r1]-a[l1-1]);
			}
		}
		ans=0;
		for(int j=1;j<=n;j++) ans=ans^(j*Max[j]);
		cout<<ans<<endl;
	}
}

void query()
{
	int q,l,r;
	long long Max[N];
	unsigned long long ans=0;
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%d%d",&l,&r);
		memset(Max,0xff,sizeof(Max));
		for(int j=l;j<=r;j++)
		{
			for(int k=1;k<=n;k++)
			{
				int l1=max(k-j+1,1),r1=k,lg=(int)log2(r1-l1+1)-1;
				Max[k]=max(Max[k],max(rmq[j][lg][l1],rmq[j][lg][r1-(1<<lg)+1]));
			}
		}
		ans=0;
		for(int j=1;j<=n;j++) ans=ans^(j*Max[j]);
		cout<<ans<<endl;
	}
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	init();
	if(n<=1000) query1();
	else query();
	return 0;
}
