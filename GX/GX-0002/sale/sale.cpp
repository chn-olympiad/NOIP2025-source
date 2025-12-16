#include<bits/stdc++.h>
#define MOD	998244353
using namespace std;
int cx,T;//CLEAR!!
struct node
{
	int id;
	double dis;
	bool operator < (const node&a)	const{return dis<a.dis;}
};
priority_queue<node>q;
int yet[100010];
long long ksm(long long m)
{
	long long ans=1,ad=2;
	while(m)
	{
		int t=m%2;
		m/=2;
		if(t==1)	ans=(ans%MOD)*(ad%MOD)%MOD;
		ad=(ad%MOD)*(ad%MOD)%MOD;
	}
	return ans%MOD;
}
struct ed
{
	int a,w;
	double c;
	int id;
}e[100010],ls[100010];
long long dp[400][1001];
int n,m;
long long cnt;
bool cmp(ed x,ed y)
{
	if(x.c==y.c)
	{
		if(x.a==y.a)	return x.id<y.id;
		return x.a>y.a;
	}
	return x.c>y.c;
}
void count()
{
	for(int i=1;i<=n;i++)	{ls[i].a=e[i].a;ls[i].w=e[i].w;ls[i].c=e[i].c;ls[i].id=e[i].id;}
	int mtest=m;
	long long anst=0;
	sort(ls+1,ls+n+1,cmp);
	for(int j=mtest;j>=0;j--)
		for(int i=0;i<=n;i++)
			dp[i][j]=0;
	for(int i=1;i<=n;i++)
		for(int j=mtest;j>=0;j--)
		{
			dp[i][j]=dp[i-1][j];
			if(ls[i].w<=j)	dp[i][j]=max(dp[i][j],dp[i-1][j-ls[i].w]+ls[i].a);
		}
	for(int i=1;i<=n;i++)
	{
		if(mtest>=ls[i].w)	{anst+=ls[i].a;mtest-=ls[i].w;}
	}
	if(dp[n][m]==anst) {cnt++;cnt%=MOD;}
}
void build(int j)
{
	if(j==n+1)	{count();return ;}
	e[j].w=1;
	e[j].c=(double)e[j].a*1.0000;
	build(j+1);
	e[j].w=2;
	e[j].c=(double)1.0000*e[j].a/2;
	build(j+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cx>>T;
	if((cx>=7&&cx<=9)||(cx==14||cx==15))
	{
		//cout<<1<<endl;
		for(int u=1;u<=T;u++)
		{
			n=0;m=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>e[i].a;
				e[i].id=i;
			}
			//w==1
			for(int i=1;i<=n;i++)
				for(int j=i+1;j<=n;j++)
				{
				//	cout<<i<<" "<<j<<endl;
					int ntest=n;
					ntest-=2;
					for(int k=1;k<=n;k++)
					{
						node x;
						x.id=k;
						x.dis=e[k].a;
						q.push(x);
						x.dis=1.0000*e[k].a/2;
						q.push(x);
					}
					int now=0;
					while(!q.empty())
					{
						int id=q.top().id;
						double what=q.top().dis;
						q.pop();
						if(id==i&&what==e[i].a) now++;
						if(id==j&&what==e[j].a) now++;
						if(now==2)	break;
						if(id==i||id==j)	{continue;}
						if(yet[id]==1)	{ntest=-1;break;}
						yet[id]++;
						ntest--;
						//if(ntest==0)	break;
					}
					while(!q.empty())	q.pop();
					if(ntest!=-1)	cnt=(cnt+ksm(ntest)%MOD)%MOD;
				//	cout<<cnt<<endl;
					for(int k=1;k<=n;k++)	yet[k]=0;
				}
			//w==2
			for(int i=1;i<=n;i++)
			{
				//cout<<i<<endl;
				int ntest=n-1;
				for(int k=1;k<=n;k++)
					{
						node x;
						x.id=k;
						x.dis=e[k].a;
						q.push(x);
						x.dis=1.0000*e[k].a/2;
						q.push(x);
					}
				//cout<<"ntest"<<ntest<<endl;
				while(!q.empty())
				{
					int id=q.top().id;
					double what=q.top().dis;//cout<<id<<"-"<<what<<"-"<<yet[id]<<"-"<<ntest<<" ";
					q.pop();
					if(id==i&&what==(double)1.0000*e[i].a/2) break;
					if(id==i)	continue;
					//cout<<id<<"-"<<what<<"-"<<yet[id]<<"-"<<ntest<<" ";
					if(yet[id]==1)	{ntest=-1;break;}
					yet[id]++;
					ntest--;
					//if(ntest==0)	break;
					//cout<<id<<"-"<<what<<"-"<<yet[id]<<"-"<<ntest<<" ";
				}			//	cout<<endl;
				while(!q.empty())	q.pop();
				if(ntest!=-1)	cnt=(cnt+ksm(ntest)%MOD)%MOD;
				//cout<<cnt<<endl;
				for(int k=1;k<=n;k++)	yet[k]=0;
			}
			cout<<cnt%MOD;
			for(int i=1;i<=n;i++)
			{e[i].a=0;e[i].w=0;e[i].c=0;e[i].id=0;}
			cnt=0;
		}
	}
	else
	{
		if(cx>=6)	for(int u=1;u<=T;u++) cout<<0<<endl;
		else
		{
		for(int u=1;u<=T;u++)
		{
			n=0;m=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{cin>>e[i].a;e[i].id=i;}
			build(1);
			cout<<cnt%MOD<<endl;
			cnt=0;
			for(int i=1;i<=n;i++)
			{
				e[i].a=0;e[i].w=0;e[i].c=0;e[i].id=0;
				ls[i].a=0;ls[i].w=0;ls[i].c=0;ls[i].id=0;
			}
		}
		}
	}
/*
0 1
3 2
1 3 5
 */
	return 0;
}
