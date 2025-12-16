#include<bits/stdc++.h>
using namespace std;
int n;
int vis[100050];
long long m,ans,a1;
struct node
{
	long long x,y,z;
	int id;
}e[1000500];
struct data
{
	long long nx,ne;
}f[1000500];
bool cmp3(data q,data p)
{
	if(q.ne==p.ne) return q.nx<p.nx;
	return q.ne<p.ne;
}
bool cmp(node q,node p)
{
	if(q.z==p.z) return (q.x-q.y)<(p.x-p.y);
	return q.z<p.z;
}
bool cmp2(node q,node p)
{
	if(q.x==p.x) return q.y<p.y;
	return q.x<p.x;
}
int ip,nk[100050];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&e[i].x,&e[i].y);
	for(int i=1;i<=n;i++) e[i].z=e[i].x+e[i].y;
	for(int i=1;i<=n;i++) e[i].id=i;
	sort(e+1,e+1+n,cmp);
	long long c=e[1].z,c2=e[1].y,c3=e[1].x;
	ip=e[1].id;
	if(c3<c2)
	{
		m-=e[1].x;
		a1++;
	}
	sort(e+1,e+1+n,cmp2);
	long long sum=0,cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(e[i].id==ip) continue;
		nk[i]=e[i].x;
	}
	long long num=0;
	int ff=0;
	for(int i=1;i<=n;i++)
	{
		if(nk[i]==0) continue;
		if(num+e[i].x<=c)
		{
			if(m<num+e[i].x)
			{
				m-=num;
				if(cnt>=2) a1+=cnt;	
				cnt=0;
				ff=1;
				break;
			}
			vis[i]=1;
			num+=e[i].x;
			cnt++;
		}
		else
		{
			if(cnt==1) 
			{
				if(nk[i-1]==0) vis[ip-1]=0;
				else vis[i-1]=0;
			}
			if(cnt>=2&&m>=num)
			{
				m-=num;
				a1+=cnt;
			}
			cnt=1;
			vis[i]=1;
			num=e[i].x;
		}
	}
	if(ff==0)
	{
		if(cnt==1)
		{
			if(ip==n) vis[n-1]=0;
			else vis[n]=0;
		}
		if(cnt>=2&&m>=num)
		{
			m-=num;
			a1+=cnt;
		}
	}
	//Ìæ»»2
	num=0;
	for(int i=1;i<=n;i++)
	{
		if(e[i].id==ip) continue;
		long long fp=e[i].x;
		if(vis[i]==1) fp=e[i].y;
		if(m<num+fp)
		{
			m-=num;
			num=0;
			break;
		}
		if(num+fp<=c2&&c3<c2)
		{
			a1++;
			vis[i]=1-vis[i];
			num+=fp;	
		}	
		else
		{
			m-=num;
			num=0;
			break;
		}
	} 
	if(num!=0) m-=num;
	//³£¹æ 
	long long l=m%c;
	ans=m/c;
	ans*=2;
	for(int i=1;i<=n;i++)
	{
		if(vis[i]==1) f[i].ne=e[i].y,f[i].nx=e[i].x;
		else f[i].ne=e[i].x,f[i].nx=e[i].y;
	}
	sort(f+1,f+1+n,cmp3);
	for(int i=1;i<=n;i++)
	{
		if(l>=f[i].ne)
		{
			l-=f[i].ne;
			ans++;
			if(l>=f[i].nx&&f[i].nx<=f[i+1].ne)
			{
				ans++;
				l-=f[i].nx;
			}
		}
	}
	ans+=a1;
	printf("%lld",ans);
	return 0;
}
