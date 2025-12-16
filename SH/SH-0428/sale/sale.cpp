#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll cc,t,n,m,p[5005],pos[5005],ans,r,mod=998244353,inf=1e15;
ll c[5005][5005],qp[5005],q[5005][2],v[2],vv[2];
bool pp[5005];
bool cmp(ll x,ll y){return x>y;}
void check()
{
	ll rem=m;
	v[0]=0,v[1]=0;
	for(int i=1;i<=n;i++)
	{
		if(pp[i]==true) q[++v[1]][1]=p[i];
		else q[++v[0]][0]=p[i];
	}
	q[v[0]+1][0]=0;
	q[v[1]+1][1]=0;
	//for(int i=1;i<=v[0];i++) cout<<q[i][0]<<' ';
	//cout<<endl;
	//for(int i=1;i<=v[1];i++) cout<<q[i][1]<<' ';
	//cout<<endl;
	vv[0]=1,vv[1]=1;
	while(rem>0)
	{
		if(rem==1) vv[0]++,rem-=1;
		else if(vv[0]<=v[0]&&(vv[1]>v[1]||q[vv[0]][0]*2>q[vv[1]][1])) vv[0]++,rem-=1;
		else vv[1]++,rem-=2;
	}
	if(vv[0]>2&&q[vv[1]][1]>q[vv[0]-1][0]+q[vv[0]-2][0])
	{
		ans--;
		for(int i=1;i<=v[0];i++) cout<<q[i][0]<<' ';
		cout<<endl;
		for(int i=1;i<=v[1];i++) cout<<q[i][1]<<' ';
		cout<<endl;
		cout<<endl;
	}
}
void dfs(ll x)
{
	if(x==n+1) check();
	else
	{
		pp[x]=false;
		dfs(x+1);
		pp[x]=true;
		dfs(x+1);
		pp[x]=false;
	}
}
int main()
{
	//freopen("sale.in","r",stdin);
	c[0][0]=1;
	for(int i=1;i<=5000;i++)
	{
		c[i][0]=1;
		for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	}
	qp[0]=1;
	for(int i=1;i<=5000;i++) qp[i]=qp[i-1]*2%mod;
	scanf("%lld%lld",&cc,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&p[i]);
		ans=qp[n];
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
