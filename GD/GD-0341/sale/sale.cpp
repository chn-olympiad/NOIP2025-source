#include<bits/stdc++.h>
using namespace std;
int C,T,n,m,f[5100],g[5100];
long long ans=0,c[5100];
const long long mod=998244353;
struct ll
{
	long long x;
	int y,z;
}a[5100],b[5100];
bool cmp(ll a,ll b)
{
	return a.x>b.x||(a.x==b.x&&a.z>b.z)||(a.x==b.x&&a.z==b.z&&a.y<b.y);
}
void work(int x)
{
	if(x>n)
	{
		int p=m;
		for(int i=1;i<=n;i++)
		{
			g[i]=0;
			if(f[i]==1)b[i].x=a[i].x*2;
			else b[i].x=a[i].x;
			b[i].y=a[i].y;
			b[i].z=f[i];
		}
		sort(b+1,b+1+n,cmp);
//		for(int i=1;i<=n;i++)
//		{
//			cout<<b[i].x<<" "<<b[i].z<<endl;
//		}
		int q=0;
		for(int i=1;i<=n;i++)
		{
			if(p-b[i].z>=0)
			{
				p-=b[i].z;
				if(b[i].z==1)c[++q]=b[i].x;
				g[i]=1;
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(!g[i]&&b[i].z==2)
			{
				if(!q)ans++;
				else if(q>1&&c[q]+c[q-1]<b[i].x*2);
				else
				{
					if(p==1&&c[q]<b[i].x*2);
					else ans++;
				}
//				cout<<1<<" "<<ans<<" "<<endl<<endl;
				return;
			}
		}
		ans++;
//		cout<<ans<<endl<<endl;
		return;
	}
	f[x]=1;
	work(x+1);
	f[x]=2;
	work(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].x);
			a[i].y=i;
		}
		work(1);
		printf("%lld\n",ans);
//		for(int i=1;i<=n;i++)cout<<a[i].x<<" "<<a[i].y<<endl;
//		f[n][1]=f[n][2]=1;
//		for(int i=n-1;i>=1;i--)
//		{
//			f[n][1]=(f[n+1][1]+f[n+1][2])%mod;
//			
//		}
//		printf("%lld\n",(f[1][1]+f[1][2])%mod);
	}
	return 0;
}
/*
0 1000
3 2
1 3 5
5 2
349819260 357654786 353737023 707474046 384461657
*/
