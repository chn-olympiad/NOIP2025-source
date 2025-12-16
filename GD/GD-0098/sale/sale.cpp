#include<bits/stdc++.h>
using namespace std;
const int N=5005,M=998244353;
int n,m,a[N*2],w[N*2],b[N*2],ans,c[N],d[N],F[N];bool bj[N];
bool cmp(int x,int y)
{
	return a[x]*w[y]>a[y]*w[x]||(a[x]*w[y]==a[y]*w[x]&&a[x]>a[y]);
}
bool cmp1(int x,int y)
{
	return x>y;
}
int add(int x,int y)
{
	x+=y;
	if(x>=M)
	x-=M;
	return x;
}
bool check()
{
	long long s1=0,s2=0,s=m;int i,j,n1,n2;
	for(i=1;i<=n*2;i++)
	{
		if(bj[b[i]]==1&&s>=w[b[i]])
		s1+=a[b[i]],s-=w[b[i]];
	}
	n1=n2=0;
	for(i=1;i<=n*2;i++)
	{
		if(bj[i]==0)
		continue;
		if(i<=n)
		c[++n1]=a[i];
		else
		d[++n2]=a[i];
	}
	i=1;j=1;c[n1+1]=c[n1+2]=0;s=m;
	while(j<=n2&&s>0)
	{
		if(d[j]>=c[i]+c[i+1]&&s>=2)
		{
			s-=2;s2+=d[j];j++;
		}
		else
		{
			s--;s2+=c[i];i++;
		}
	}
	while(i<=n1&&s>0)
	{
		s--;s2+=c[i];i++;
	}
	if(s1==s2)
	return 1;
	return 0;
}
void dg(int x)
{
	if(x>n)
	{
		if(check()==1)
		ans++;
		return;
	}
	bj[x]=1;bj[x+n]=0;dg(x+1);
	bj[x]=0;bj[x+n]=1;dg(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,i;bool spA;//,spB;
	F[0]=1;
	for(i=1;i<=5000;i++)
	F[i]=add(F[i-1],F[i-1]);
	scanf("%d%d",&i,&T);
	while(T>0)
	{
		T--;ans=0;
		scanf("%d%d",&n,&m);
		for(i=1;i<=n;i++)
		scanf("%d",&a[i]);
		sort(a+1,a+n+1,cmp1);
		for(i=1;i<=n;i++)
		a[i+n]=a[i],w[i]=1,w[i+n]=2,b[i]=i,b[n+i]=n+i;
		sort(b+1,b+n*2+1,cmp);
		spA=1;//spB=1;
		for(i=1;i<=n;i++)
		{
			if(a[i]!=a[1])
			spA=0;
//			if(a[i]<=5e8)
//			spB=0;
		}
		if(spA==1||m==n*2-1)
		ans=F[n];
		else
		{
//			if(m==2)
//			solve2();
//			else
//			{
				if(m==n*2-2)
				{
					ans=F[n]-n;
					for(i=1;i<=n;i++)
					bj[i+n]=1;
					for(i=1;i<=n;i++)
					{
						bj[i+n]=0;bj[i]=1;
						if(check()==1)
						ans++;
						bj[i+n]=1;bj[i]=0;
					}
				}
				else
				dg(1);
//			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
