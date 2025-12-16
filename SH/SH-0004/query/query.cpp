#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace IO
{
	char buf[1<<16],*p1=buf,*p2=buf,ibuf;
	#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin)),p1==p2?EOF:*p1++)
	int rd(int x=0,int f=1)
	{
		for(;!isdigit(ibuf);ibuf=getchar())if(ibuf=='-')f=-1;
		for(;isdigit(ibuf);ibuf=getchar())x=x*10+(ibuf^48);
			return x*f;
	}
}
using IO::rd;
int n,q;
#define pii pair<int,int>
#define x first
#define t second
struct dddl
{
	pii*q;
	int l,r;
	dddl(pii*a){q=a;l=r=0;}
	void push(int x,int t)
	{
		while(l<r&&q[r-1].x<=x)r--;
		q[r++]={x,t};
	}
	int qry(){return q[l].x;}
	void pop(int t){while(l<r&&q[l].t<=t)l++;}
};
int a[50050];
pii b[50050];
int ans[50050];
int slvbf(int l,int r)
{
	for(int i=1;i<=n;i++)ans[i]=-9e18;
	for(int L=l;L<=r;L++)
	{
		int sum=0;
		for(int i=1;i<L;i++)sum+=a[i];
			dddl q=b;
		for(int i=L;i<=n;i++)
		{
			sum+=a[i]-a[i-L];
			q.push(sum,i);
			q.pop(i-L);
			ans[i-L+1]=max(ans[i-L+1],q.qry());
		}
		for(int i=n-L+2;i<=n;i++)q.pop(i-1),ans[i]=max(ans[i],q.qry());
	}
	int res=0;
	for(int i=1;i<=n;i++)res^=i*ans[i];
		return res;
}
int anss[6][32][50050];
int slvst(int l,int r)
{
	// cerr<<"SLVST"<<endl;
	l--;
	int w=__lg(r-l);
	// cerr<<"SLVST"<<w<<' '<<l<<' '<<r-(1<<w)<<endl;
	int*A=anss[w][l],*B=anss[w][(r-(1<<w))];
	for(int i=1;i<=n;i++)ans[i]=max(A[i],B[i]);
	int res=0;
	for(int i=1;i<=n;i++)res^=i*ans[i];
	return res;
}
int t[20020];
int ll[1000],rr[1000];
int qq[9][258][10010];
int slv2()
{
	for(int i=0;i<q;i++)ll[i]=rd(),rr[i]=rd()+1;
		int m=0;
	for(int i=0;i<q;i++)t[m++]=ll[i],t[m++]=rr[i];
	sort(t,t+m);m=unique(t,t+m)-t;
// for(int i=0;i<m;i++)cerr<<t[i]<<' ';cerr<<endl;
	for(int i=0;i<m-1;i++)
	{
		slvbf(t[i],t[i+1]-1);
		for(int j=1;j<=n;j++)qq[0][i][j]=ans[j];
	}
	for(int i=1;i<9;i++)
	{
		for(int j=0;j+(1<<i)<=m;j++)
		{
			// cerr<<i<<' '<<j<<endl;
			for(int k=1;k<=n;k++)qq[i][j][k]=max(qq[i-1][j][k],qq[i-1][j+(1<<i-1)][k]);
		}
	}
	for(int i=0;i<q;i++)
	{
		int l=lower_bound(t,t+m,ll[i])-t;
		int r=lower_bound(t,t+m,rr[i])-t;
		// cerr<<ll[i]<<' '<<rr[i]<<' '<<l<<' '<<r<<endl;
		int w=__lg(r-l);
		// cerr<<"SLVST"<<w<<' '<<l<<' '<<r-(1<<w)<<endl;
		int*A=qq[w][l],*B=qq[w][(r-(1<<w))];
		for(int i=1;i<=n;i++)ans[i]=max(A[i],B[i]);
		int res=0;
		for(int i=1;i<=n;i++)res^=i*ans[i];
			printf("%llu\n",res);
	}
	return 0;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	for(int i=1;i<=n;i++)a[i]=rd();
	q=rd();
	if(n<=10000&&q<=128&&!(n<=3000&&q<=50))
	{
		slv2();
		return 0;
	}
	for(int i=1;i<=min((int)32,n);i++)
	{
		slvbf(i,i);
		for(int j=1;j<=n;j++)anss[0][i-1][j]=ans[j];
	}
	for(int i=1;i<6;i++)
	{
		for(int j=0;j+(1<<i)<=32;j++)
		{
			// cerr<<i<<' '<<j<<endl;
			for(int k=1;k<=n;k++)anss[i][j][k]=max(anss[i-1][j][k],anss[i-1][j+(1<<i-1)][k]);
		}
	}
	while(q--)
	{
		int l=rd(),r=rd();
		if(r<=32)printf("%llu\n",slvst(l,r));
		else if((n<=3000&&q<=50)||l==r||1)printf("%llu\n",slvbf(l,r));
	}
}