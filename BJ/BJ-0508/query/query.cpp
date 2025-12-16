#include<bits/stdc++.h>
#define ll long long
#define ls(_u) _u<<1
#define rs(u) u<<1|1
using namespace std;
ll n,a[100005],q,l,r,pre[100005];
unsigned ll ans,cnt;
struct _
{
	ll l,r,v,lzy;
}t[40005];
void pushdown(ll u)
{
	t[ls(u)].v = max(t[ls(u)].v,t[u].lzy);
	t[rs(u)].v = max(t[rs(u)].v,t[u].lzy);
	t[ls(u)].lzy = max(t[ls(u)].lzy,t[u].lzy);
	t[rs(u)].lzy = max(t[rs(u)].lzy,t[u].lzy);
}
void build(ll l,ll r,ll u)
{
	// cout<<l<<' '<<r<<' '<<u<<'\n';
	t[u].l = l,t[u].r =r;
	t[u].v = t[u].lzy = -100000000000;
	if(l == r)
	{
		return;
	}
	ll mid = l+r>>1;
	build(l,mid,ls(u));
	build(mid+1,r,rs(u));
}
void update(ll l,ll r,ll u,ll v)
{
	if(l<=t[u].l&&t[u].r<=r)
	{
		t[u].v = max(t[u].v,v);
		t[u].lzy = max(t[u].lzy,v);
		return;
	}
	pushdown(u);
	ll mid = t[u].l+t[u].r>>1;
	if(l<=mid)update(l,r,ls(u),v);
	if(mid<r)update(l,r,rs(u),v);
}
ll query(ll p,ll u)
{
	if(t[u].l == t[u].r&&t[u].l == p)
	{
		return t[u].v;
	}
	pushdown(u);
	int mid = t[u].l+t[u].r>>1;
	if(p<=mid)return query(p,ls(u));
	if(mid<p)return query(p,rs(u));
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;i++)
	{
		cin>>a[i];
		pre[i] = pre[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		build(1,n,1);
		cin>>l>>r;
		for(int i = 1;i<=n;i++)
		{
			for(int j = i+l-1;j<=i+r-1;j++)
			{
				if(j>n)break;
				update(i,j,1,pre[j]-pre[i-1]);
				// cout<<i<<' '<<j<<' '<<pre[j]-pre[i-1]<<'\n';
			}
		}
		ans = 0;
		for(int i = 1;i<=n;i++)
		{
			cnt = query(i,1);
			cnt*=i;
			ans^=cnt;
		}
		cout<<ans<<'\n';
	}
}