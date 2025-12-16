#include<bits/stdc++.h>
#define ll long long
#define forr(a,b,c) for(int a=b;a<=c;a++)
using namespace std;
const int N=5e3+10;
const int mod=998244353;
const int inf=0x3f3f3f3f;
int n,m,c,t;
int a[N];
bool flag=1;

ll ksm(ll a,int b,ll p)
{
	ll sum=1;
	while(b)
	{
		if(b&1==1)
		{
			sum=(sum*a)%p;
		}	
		b=b>>1;
		a=(a*a)%p;
	}
	return sum;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		bool flag=1;
		scanf("%d%d",&n,&m);
		scanf("%d%d",&a[1],&a[2]);
		if(a[1]!=a[2]) flag=0;
		int minn=min(a[1],a[2]);
		int minn2=max(a[1],a[2]);
		forr(i,3,n)
		{
			scanf("%d",&a[i]);
			if(a[i]!=a[1]) flag=0;
			if(a[i]<minn)
			{
				minn=a[i];
				minn2=minn;
			}
			else
			{
				if(a[i]<minn2)
				{
					minn2=a[i];
				}
			}
		}
		if(flag)
		{
			printf("%lld\n",ksm(2,n,mod));
		}
		else
		{
			if(m==2*n-1)
			{
				printf("%lld\n",ksm(2,n,mod));
			}
			if(m==2*n-2)
			{
				if(minn>(minn2/2) && minn!=minn2)
				{
					printf("%lld\n",ksm(2,n,mod)-1);
				}
				else
				{
					printf("%lld\n",ksm(2,n,mod));
				}
			}
		}
	}
	return 0;
}


//freopen
