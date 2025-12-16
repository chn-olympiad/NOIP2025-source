#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;
int read()
{
	int tmp=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f*=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		tmp=(tmp<<1)+(tmp<<3)+c-'0';
		c=getchar();
	}
	return tmp*f;
}
int qwq,T;
int n,m;
struct MIKU
{
	int val;
	double cst;
	int to;
	int pri;
}a[1000001];
int inv[1000001];
int jie[1000001];
int jinv[1000001];
int cal(int u,int v)
{
	return (jie[v]*jinv[u]%MOD)*jinv[v-u]%MOD;
}
bool cmp(struct MIKU u,struct MIKU v)
{
	if(u.cst==v.cst)
	{
		if(u.val!=v.val)
		{
			return u.val>v.val;
		}
		else
		{
			return u.to<v.to;
		}
	}
	else
	{
		return u.cst>v.cst;
	}
}
int KSM(int u,int t)
{
	int ret=1;
	while(t)
	{
		if(t&1)
		{
			ret=ret*u%MOD;
		}
		u=u*u%MOD;
		t>>=1;
	}
	return ret;
}
int ans;
struct MIKU tmp[1000001];
struct MIKU tmp2[1000001];
int DFS2(int now,int sum,int lst)
{
	if(now==n+1)
	{
		return sum;
	}
	if(lst>=tmp2[now].pri)
	{
		return max(DFS2(now+1,sum+tmp2[now].val,lst-tmp2[now].pri),DFS2(now+1,sum,lst));
	}
	else
	{
		return DFS2(now+1,sum,lst);
	}
}
void DFS(int now)
{
	if(now==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			tmp2[i]=tmp[i];
		}
		int mx=DFS2(1,0,m);
		sort(tmp2+1,tmp2+1+n,cmp);
		int lst=m,now=0;
		for(int i=1;i<=n;i++)
		{
			if(lst>=tmp2[i].pri)
			{
				now+=tmp2[i].val;
				lst-=tmp2[i].pri;
			}
		}
		if(now==mx)
		{
			ans++;
		}
		return ;
	}
	tmp[now].cst=1.0*tmp[now].val/2;
	tmp[now].pri=2;
	DFS(now+1);
	tmp[now].cst=tmp[now].val;
	tmp[now].pri=1;
	DFS(now+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	/*inv[1]=1;
	jie[1]=jie[0]=jinv[1]=1;
	for(int i=2;i<=1e6;i++)
	{
		inv[i]=inv[MOD%i]*(MOD-MOD/i)%MOD;
		jinv[i]=jinv[i-1]*inv[i]%MOD;
		jie[i]=jie[i-1]*i%MOD;
	}*/
	qwq=read(),T=read();
	while(T--)
	{
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			tmp[i].val=read();
			tmp[i].to=i;
		}
		DFS(1);
		printf("%lld\n",ans);
	}
	return 0;
}
