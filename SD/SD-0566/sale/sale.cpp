#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,m,c,t,cnt,ans,idx,fla=1;
int mode=998244353;
int le[5100];
string s;
struct node{
	int y,id,w,le;
}a[5100],b[5100];
bool cmp(node a,node b)
{
	if(a.w==b.w)
	{
		if(a.y==b.y) return a.id<b.id;
		return a.y>b.y;
	}
	return a.w>b.w;
}
bool cmp2(node a,node b)
{
	return a.y>b.y;
}
int gin(int tot,int sd)
{
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) 
	{
		if(sd<=0) break;
		if(sd<a[i].le) continue;
		tot+=a[i].y;
		sd-=a[i].le;
	}
	return tot;
}
void dfn(int cnt,int tot)
{
	if(cnt>m) return;
	for(int i=1;i<=n;i++)
	{
		if(a[i].le<=m-cnt&&a[i].le!=-1) 
		{
			int czq=a[i].le;
			a[i].le=-1;
			dfn(cnt+czq,tot+a[i].y);
			a[i].le=czq;
		}
	}
	idx=max(idx,tot);
	return;
}
void merge()
{
	for(int i=1;i<=n;i++)
	{
		a[i].y=b[i].y;
		a[i].id=b[i].id;
	}
}
void dfs(int len)
{
	if(s.size()==n)
	{
		for(int i=0;i<n;i++)
		{
			merge();
			le[i+1]=s[i]-'0';
			a[i+1].le=le[i+1];
			if(a[i+1].w%2==1&&le[i+1]==2) a[i+1].w=(a[i+1].y/le[i+1])+1;
			a[i+1].w=a[i+1].y/le[i+1];
		}
		int uu=gin(0,m);
		idx=0;
		dfn(0,0);
		if(idx==uu) ans++;
		ans%=mode;
		return;
	}
	string sa=s;
	s+="1";
	dfs(len+1);
	s=sa;
	s+="2";
	dfs(len+1);
	s=sa;
	return;
}
int ksm(int po,int x)
{
	int afs=1;
	int t=x;
	while(po)
	{
		if(po&1)
		{
			afs=(afs*t)%mode;
		}
		t=(t*t)%mode;
		po>>=1;
	}
	return afs;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{		
		s="";
		int ang=0; 
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&b[i].y);
			b[i].id=i;
		}
		for(int i=1;i<n;i++)
		{
			if(b[i].y!=b[i+1].y)
			{
				fla=0;
				break;
			}
		}
		if(fla==1)
		{
			printf("%lld\n",ksm(n,2));
			return 0;
		}
		else dfs(0);
		cout<<ans%mode<<endl; 
	}
	return 0;
}
