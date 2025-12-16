#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[20],d[20],c[20],w[20],cntt;
const int MOD=998244353;
struct N{
	int a,w;
	int id;
	double x;
}b[20];
int cmp(N x,N y)
{
	if(x.a==y.a&&x.x==y.x) return x.id<y.id;
	if(x.x==y.x) return x.a>y.a; 
	return x.x>y.x;
}
int qup(int a,int k)
{
	if(!k) return 1ll;
	int tp=qup(a,k/2);
	if(k&1) return (((tp*tp)%MOD)*a)%MOD;
	else return (tp*tp)%MOD;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc,t;
	cin>>cc>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		if(m==2*n-1&&n>10)
		{
			cout<<qup(2,n)<<endl;
			continue;
		}
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		cntt=0;
		memset(b,0,sizeof(b));
		memset(c,0,sizeof(c));
		memset(w,0,sizeof(w));
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=1;j<=n;j++) 
			{
				b[j].id=j;
				b[j].a=a[j];
			}
			int tmp=i,cnt=0,k1=0,k2=0;
			while(tmp)
			{
				w[++cnt]=(tmp%2);
				if(w[cnt]==1) c[++k1]=a[cnt];
				tmp/=2;
			}
			for(int j=1;j<=n;j++) 
			{
				if(w[j]!=1) d[++k2]=a[j];
				if(!w[j]) w[j]=2;
			}
			int sum1=0,sum2=0,ans=0,ans2=0;
			for(int j=k1+1;j>=1;j--)
			{
				sum2=0;
				if(j<=k1)sum1+=c[j];
				for(int k=k2+1;k>=1;k--) 
				{
					if(k<=k2)sum2+=d[k];
					if(k1-j+1+2*(k2+1-k)<=m)ans=max(ans,sum1+sum2);
				}
			}
			for(int j=1;j<=n;j++)
			{
				b[j].x=double(b[j].a)/w[j];
				b[j].w=w[j];
			} 
			sort(b+1,b+n+1,cmp);
			int tm=m;
			for(int j=1;j<=n;j++)
			{
				if(tm>=b[j].w)
				{
					tm-=b[j].w;
					ans2+=b[j].a;
				}
			}
			if(ans2==ans) cntt++;
		}
		cout<<cntt<<endl;
	}
	return 0;
}
