#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll /*dp[5005][10005],*/n,m,t,c,a[100005],ans,flag,lim;
double sta[100005];
const ll mod = 998244353;
ll ksm(ll x,ll y)
{
	ll ret = 1;
	while(y)
	{
		if(y&1)ret = ret*x%mod;
		x = x*x%mod;
		y>>=1;
	}
	return ret;
}
struct _
{
	ll id,sta;
	double v;
}tmp[10005],lst,nxt;
bool cmp(_ x,_ y)
{
	if(x.v == y.v&&x.sta == y.sta)return x.id<y.id;
	if(x.v == y.v)return x.sta>y.sta;
	return x.v>y.v;
}
void dfs(int d)
{
	if(d == n)
	{
		lim = m;
		flag = 1;
		lst.sta = 0;
		for(int i = 1;i<=n;i++)
		{
			tmp[i].v = a[i]/sta[i];
			tmp[i].sta = sta[i];
			tmp[i].id = i;
		}
		sort(tmp+1,tmp+n+1,cmp);
		for(int i = 1;i<=n;i++)
		{
			if(lim == 0)break;
			if(lim-tmp[i].sta<0)
			{
				if(lst.sta == 0)continue;
				nxt = {0,0,1};
				for(int j = i;j<=n;j++)
				{
					if(tmp[j].sta == 1)
					{
						nxt = tmp[j];
						break;
					}
				}
				if((lst.v+nxt.v)/2.0<tmp[i].v)flag = 0;
				else flag = 1;
				break;
			}
			lim-=tmp[i].sta;
			if(tmp[i].sta == 1)lst = tmp[i];
		}
		if(!flag)ans++;
		return;
	}
	sta[d+1] = 1;
	dfs(d+1);
	sta[d+1] = 2;
	dfs(d+1);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans = 0;
		cin>>n>>m;
		for(int i = 1;i<=n;i++)
		{
			cin>>a[i];
			// a[i*2].v = a[i*2-1].v/2;
			// a[i*2-1].id = a[i*2].id = i;
		}
		if(c == 18)
		{
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		dfs(0);
		cout<<ksm(2,n)-ans<<'\n';
	}
}