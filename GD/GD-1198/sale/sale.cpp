#include<bits/stdc++.h>
using namespace std;
long long c,t,bz1[100005],bz[100005],maxn,n,m,cnt,a[100005],w[100005],ans,sum1[100005],sum2[100005],o1,p1[100005],o2,p2[100005];
struct www{
	long long w,id,a;
	double v;
}e[100005];
bool cmp(www q,www p)
{
	if(q.v==p.v)
	{
		return q.a>p.a;
	}
	return q.v>p.v;
 } 
bool cmp1(int x,int y)
{
	return x>y;
}
void dfs(int k)
{
	if(k>n)
	{
		o1=0;
		o2=0;
		for(int i=1;i<=n;i++)
		{
			e[i].w=w[i];
			e[i].a=a[i];
			e[i].id=i;
			e[i].v=double(a[i])/double(w[i]);
			if(e[i].w==1)
			{
				o1++;
				p1[o1]=e[i].a;
			}
			else
			{
				o2++;
				p2[o2]=e[i].a;
			}
		}
		sort(p1+1,p1+o1+1,cmp1);
		sort(p2+1,p2+o2+1,cmp1);
		for(int i=1;i<=o1;i++)
			sum1[i]=sum1[i-1]+p1[i];
		for(int i=1;i<=o2;i++)
			sum2[i]=sum2[i-1]+p2[i];
		ans=0;
		for(int i=0;i<=min(o1,m);i++)
		{
			ans=max(ans,sum1[i]+sum2[(m-i)/2]);
		}
		sort(e+1,e+n+1,cmp);
		long long s=m,sum=0;
		for(int i=1;i<=n;i++)
		{
			if(s>=e[i].w)
			{
				sum+=e[i].a;
				s-=e[i].w;
			}
		}
//		cout<<sum<<" "<<ans<<endl;
		if(sum==ans)
		{
			cnt++;
		}
		return;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
		cout<<cnt<<endl;
		cnt=0;
	}
}
