#include<bits/stdc++.h>
using namespace std;

const long long p=998244353;
long long d[5001];

void slds()
{
	for(long long i=1;i<=5000;i++)
	{
		for(long long j=0;j<i;j++)
		{
			if((j*p+1)%i==0)
			{
				d[i]=(j*p+1)/i;
			}
		}
	}
}

struct j
{
	long long w;
	int b;
};
j w[5001];
long long c,t,n,m,s,e[5001];

bool cmp(j a,j b)
{
	if(a.w==b.w)
	{
		return a.b<b.b;
	}
	return a.w>b.w;
}

int ef(int a)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(w[mid].w==a)
		{
			for(int i=mid;i>=1;i--)
			{
				if(w[i-1].w!=w[i].w)
				{
					mid=i;
					break;
				}
			}
			return mid;
		}
		if(w[mid].w>=a)
		{
			l=mid+1;
		}
		else
		{
			r=mid;
		}
	}
	for(int i=l;i>=1;i--)
	{
		if(w[i-1].w!=w[i].w)
		{
			l=i;
			break;
		}
	}
	return l;
}
 
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	slds();
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		bool f=1,v=1;
		s=1;
		e[0]=1;
		for(int i=1;i<=n;i++)
		{
			s=(s*2)%p;
			e[i]=s;
			scanf("%lld",&w[i].w);
			if(i>1 and w[i].w!=w[i-1].w)
			{
				f=0;
			}
			if(w[i].w<=500000000)
			{
				v=0;
			}
			w[i].w=w[i].w*2;
			w[i].b=i;
		}
		if(v or f or m==2*n-1)
		{
			printf("%lld\n",s);
			continue;
		}
		sort(w+1,w+n+1,cmp);
		if(m==2)
		{
			//cout<<w[1].w<<endl;;
			for(int i=2;i<=n;i++)
			{
				if(w[i].w==w[1].w)
				{
					continue;
				}
				int o=ef(w[1].w-w[i].w);
				if(w[o].w>=w[i].w)
				{
					break;
				}
				//cout<<w[i].w<<" "<<i<<" "<<o<<" "<<e[n-o+1]<<endl;
				s=(s-e[n-o+1]+1+p)%p;
			}
			//cout<<s<<endl;
			printf("%lld\n",(s-ef(w[1].w/2)+2+p)%p);
		}
	}
	return 0;
}
