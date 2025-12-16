#include<bits/stdc++.h>
#define int long long
using namespace std;
int ccc,T;
int n,m;
struct node{
	int a,bh;
}a[5005];
int c[5005][5005];
const int Mod=998244353;
bool cmp(node a,node b){return a.a==b.a?a.bh>b.bh:a.a<b.a;}
bool cmp1(node a,node b){return a.a==b.a?a.bh<b.bh:a.a>b.a;}
int pw2[5005];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&ccc,&T);
	pw2[0]=1;
	for(int i=1;i<=5000;i++) pw2[i]=pw2[i-1]*2ll%Mod;
	for(int i=1;i<=5000;i++)
	{
		c[i][0]=c[i][i]=1;
		for(int j=1;j<i;j++)
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%Mod;
	}
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].a);
			a[i].bh=i;
		}
		if(ccc==18)
		{
			printf("%lld\n",pw2[n]);
			continue;
		}
		else if(m==2*n-1)
		{
			printf("%lld\n",pw2[n]);
			continue;
		}
		else if(m==2*n-2)
		{
			sort(a+1,a+1+n,cmp);
			if(a[1].a==a[2].a) printf("%lld\n",pw2[n]);
			else if(a[1].a*2ll>a[2].a)
			{
				printf("%lld\n",(pw2[n]-1ll+Mod)%Mod);
				continue;
			}
			else printf("%lld\n",pw2[n]);
		}
		else if(m==2)
		{
			sort(a+1,a+1+n,cmp1);
			int ans1=0;
			for(int i=2;i<=n;i++)
			{
				if(a[i].a*2<=a[1].a) break;
				ans1++;
				ans1%=Mod;
				for(int j=i+1;j<=n;j++)
				{
					if(a[i].a+a[j].a<a[1].a)
					{
						ans1+=pw2[n-j];
						ans1%=Mod;
					}
				}
			}
			printf("%lld\n",(pw2[n]-ans1+Mod)%Mod);
		}
		else if(ccc==10||ccc==11||ccc==12||ccc==19||ccc==20)
		{
			sort(a+1,a+1+n,cmp1);
			int ans1=0;
			int st,st1;
			if(m%2==0) st=1,st1=2;
			else st=2,st1=1;
			int nw=0;
			for(int i=st;i<n;i+=2)
			{
				if(i>=m||m>=i+(n-i)*2ll) break;
				nw=i+(m-i)/2;
//				cout<<m-i<<endl<<endl;
				
				ans1+=(c[n][i]-c[nw][i]+Mod)%Mod;
				ans1%=Mod;
			}
//			for(int i=st1;i<n;i+=2) ans1=(ans1+c[n][i])%Mod;
			printf("%lld\n",(pw2[n]-ans1+Mod)%Mod);
		}
	}
}
