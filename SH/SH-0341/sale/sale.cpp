#include<bits/stdc++.h>
using namespace std;

int c,T;
const int maxn=5005;
const long long mod=998244353;
int n,m,mtmp,a[maxn],t,cnt,nowmax,tr[12],tmpans,trb[12];
bool ifm_n;
long long mod_2[maxn];
long long ans;
bool fA;

struct node
{
	int id;
	double value;
}candy[12];

long long modify(int st)
{
	if(mod_2[st]==0)
	{
		mod_2[st]=2*modify(st-1);
		if(mod_2[st]>=mod)mod_2[st]-=mod;
	}
	return mod_2[st];
}

bool cmpint(int x,int y)
{
	return x>y;
}

bool cmpnode(node x,node y)
{
	if(x.value>y.value)return true;
	else if(x.value==y.value)
	{
		if(a[x.id]>a[y.id])return true;
		else if(a[x.id]==a[y.id])return x.id<y.id;
		else return false;
	}
	else return false;
}

void dfs(int dep,int cost,int get)
{
	if(dep==n+1||cost==m)
	{
		nowmax=max(nowmax,get);
		return;
	}
	else if(cost+tr[dep]<=m)dfs(dep+1,cost+tr[dep],get+a[dep]);
	dfs(dep+1,cost,get);
	return;
}

void BF(int dep)
{
	if(dep==n+1)
	{
		tmpans=nowmax=0;
		mtmp=m;
		for(int i=1;i<=n;i++)
		{
			candy[i].id=i;
			candy[i].value=a[i]/tr[i];
		}
		sort(candy+1,candy+1+n,cmpnode);
		for(int i=1;i<=n&&mtmp>0;i++)
		{
			if(mtmp>=tr[candy[i].id])
			{
				mtmp-=tr[candy[i].id];
				tmpans+=a[candy[i].id];
			}
		}
		dfs(1,0,0);
		if(tmpans==nowmax)ans++;
		return;
	}
	tr[dep]=1;
	BF(dep+1);
	tr[dep]=2;
	BF(dep+1);
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	mod_2[0]=1;
	while(T--)
	{
		fA=1;
		scanf("%d%d",&n,&m);
		mod_2[n]=modify(n);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			//if(i!=1&&fA&&a[i]!=a[i-1])fA=0;
		}
		
		if(fA||m==2*n-1)
		{
			ans=mod_2[n];
		}
		else if(m==2*n-2)
		{
			ans=mod_2[n]-1;
			if(ans<0)ans+=mod;
		}
		/*
		else if(m==2)
		{
			                    
			sort(a+1,a+1+n,cmpint);
			if(a[1]==a[2])
			{
				cnt=2;
				for(int i=3;i<=n;i++)
				{
					if(a[i]!=a[i-1])break;
					cnt++;
				}
				ans=mod_2[cnt]-1-cnt;
				if(ans<0)ans+=mod;
				ans*=mod_2[n-cnt];
				ans%=mod;
			}
			else
			{
				cnt=1;
				for(int i=3;i<=n;i++)
				{
					if(a[i]!=a[i-1])break;
					cnt++;
				}
				ans=mod_2[cnt]-1;
				ans*=mod_2[n-cnt-1];
				ans%=mod;
			}
			//ans=mod_2[n];
			
		}*/
		else if(n<=10)
		{
			BF(1);
		}
		
		printf("%lld\n",ans);
	}
	return 0;
}
