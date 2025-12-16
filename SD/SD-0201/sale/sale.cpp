#include<bits/stdc++.h>
#include<chrono>
#define int long long
#define pb push_back
#define mp make_pair
#define ms microseconds
#define N 5005
using namespace std;
using namespace chrono;
auto Star=system_clock::now();
auto GetTime(){return (double)(duration_cast<ms>(system_clock::now()-Star).count())*ms::period::num/ms::period::den;}
void PrintTime(){cout<<"cost= "<<GetTime()<<"s."<<endl;}
int read()
{
	int t=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)) t=t*10+ch-48,ch=getchar();
	return t*f;
}
int n,m;
int a[N];
struct node{double x;int yuan,tp,id;};
namespace sub1
{
	node u[25];
	int dp[25];
	bool cmp(node x,node y)
	{
		if(x.x==y.x) 
		{
			if(x.yuan==y.yuan) return x.id<y.id;
			return x.yuan>y.yuan;
		}
		return x.x>y.x;
	}
	int getnum(int S)
	{
		int i,j,cnt=0,m0=m,sum=0;
		memset(dp,0,sizeof(dp));
		for(i=1;i<=n;i++) 
		{
			if(S&(1<<i-1)) u[++cnt]=(node){1.0*a[i]/2,a[i],2,i};
			else u[++cnt]=(node){1.0*a[i],a[i],1,i};
		}
		sort(u+1,u+1+cnt,cmp);
//		printf("\n");
//		for(i=1;i<=n;i++)printf("%.2lf %d %d %d\n",u[i].x,u[i].yuan,u[i].tp,u[i].id);printf("\n");
		for(i=1;i<=n;i++) 
		{
//			printf("%.2lf %d %d %d\n",u[i].x,u[i].yuan,u[i].tp,u[i].id);
			if(m0>=u[i].tp) m0-=u[i].tp,sum+=u[i].yuan;
//			printf("!!!\n");
		}
		for(i=1;i<=n;i++)
		{
			for(j=m;j>=u[i].tp;j--) 
				dp[j]=max(dp[j],dp[j-u[i].tp]+u[i].yuan);
		}
		
		return sum==dp[m];
	}
	void Sol()
	{
		int i,j,ans=0,maxn=0;
		for(int S=0;S<=(1<<n)-1;S++)
		{
			int num=getnum(S);
//			printf("S=%d %d\n",S,num);
			if(num>maxn) maxn=num,ans=1;
			else if(num==maxn) ans++;
		}
		printf("%lld\n",ans);
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i,j;
	int c=read(),T=read();
	while(T--)
	{
		n=read(),m=read();
		for(i=1;i<=n;i++) a[i]=read();
		if(n<=10) sub1::Sol();
		
	}

	return 0;
	fclose(stdin);
	fclose(stdout);
}


