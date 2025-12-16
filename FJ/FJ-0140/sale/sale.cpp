#include<bits/stdc++.h>
#include<cstdio>
#define int long long
#define mod 998244353
#define N 5005
using namespace std;
int c,t,m;
int n,a[N],f[N],ans,s[N][N],ks[N]={1};
struct aa{
	int id,n,e,yj;
}h[12],b[12];
bool cm(aa x,aa y){
	if(x.n==y.n)
	{
		if(x.yj==y.yj)
		return x.id>y.id;
		return x.yj<y.yj;
	}
	return x.n<y.n;
}
bool er(aa x,aa y)
{
	return x.yj<y.yj;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	s[0][0]=1;
	for(int i=1;i<=5000;i++)
	s[i][0]=1,ks[i]=ks[i-1]*2%mod;
	for(int i=1;i<=5000;i++)
	for(int j=1;j<=5000;j++)
	s[i][j]=(s[i-1][j]+s[i-1][j-1])%mod;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		cin>>a[i],a[i]<<=1;
		sort(a+1,a+1+n);
		
	/*if(c>=1&&c<=5)
	{
		int kl=0;
		for(int i=0;i<(1<<n);i++)
		{
		int gh1=0,fg1=m,gh2=0,fg2=m;
			int et=0;
			for(int j=1;j<=n;j++)
			b[j]=h[j]={j,a[j],0,a[j]};
			int j=i;
			for(int k=1;k<=n;k++)
			{
				int f=j&1;h[k].e=b[k].e=(!f)+1;
				j>>=1;
				if(f)h[k].n>>=1;
			}
			sort(h+1,h+1+n,cm);
			sort(b+1,b+1+n,er);
			/*for(int i=1;i<=n;i++)
			{
				cout<<h[i].id<<' '<<h[i].n<<' '<<h[i].e<<' '<<h[i].yj;
			}cout<<endl;
			for(int i=1;i<=n;i++)
			{
				cout<<b[i].id<<' '<<b[i].n<<' '<<b[i].e<<' '<<b[i].yj;
			}cout<<endl;*/
			for(int k=n;k;k--)
			{
				if(h[k].e<=fg1)fg1-=h[k].e,gh1+=h[k].yj;
			}
			for(int k=n;k;k--)
				if(b[k].e<=fg2)fg2-=b[k].e,gh2+=b[k].yj;
			if(gh1==gh2)kl++;//printf("df%lld %lld ",gh1,gh2);
		}
		printf("%d\n",kl);
		continue;
	}
	else if(c==7||c==8||c==9||c==14||c==15){
		continue;
	}*/
	
		for(int i=n,j=n;i;i--)
		{
			while(a[j]>a[i]/2)j--;f[i]=j;
		}
		
		for(int i=(m+1)>>1;i<=min(n,m);i++)
		{
			int d=m-i;
			if(d==0)ans=(ans+ks[n-i])%mod;
			else for(int j=n-d+1;j>=n-i+1;j--)
			ans=(ans+s[n-j][d-1]*ks[min(f[j],n-i)]%mod)%mod;
			
			if(d-1>=0)
			{
				d--;
				int u=0;
				for(int j=n-i;a[j]==a[n-i];j--)u++;
				if(d==0)
				{
					ans=(ans+ks[n-i-u])%mod;
				}
				else for(int j=n-d+1;j>=n-i+1;j--)
				ans=(ans+s[n-j][d-1]*ks[min(f[j],n-i)]%mod)%mod,
				ans=(ans+ks[f[j]])%mod;
			}
		}
		
		if(m>n)ans=(ans+s[n][m-n])%mod;
		cout<<ans<<endl;
	}
}
