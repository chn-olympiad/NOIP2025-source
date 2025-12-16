bool ST;
#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
#define LL p<<1
#define RR p<<1|1
using namespace std;
const ll N=5e4+7;
ll n;	
ll a[N];
ll sum[N];
struct Node
{
	ll l,r,v;
}st[N];
ll top;
set<ll>S;
ll tag[N<<2];
inline void build(ll p,ll l,ll r)
{
	tag[p]=-1;
	if(l==r) return;
	ll mid=l+r>>1;
	build(LL,l,mid);
	build(RR,mid+1,r);
}
inline void pushdown(ll p)
{
	if(tag[p]==-1)return;
	tag[LL]=tag[p];
	tag[RR]=tag[p];
	tag[p]=-1;
}
inline void update(ll p,ll l,ll r,ll L,ll R,ll x)
{
	if(L<=l&&r<=R)
	{
		tag[p]=x;
		return;
	}
	pushdown(p);
	ll mid=l+r>>1;
	if(mid>=L) update(LL,l,mid,L,R,x);
	if(mid<R) update(RR,mid+1,r,L,R,x);
}
ll Max[N];
inline void get(ll p,ll l,ll r)
{
	if(l==r)
	{
		Max[l]=tag[p];
		return;
	}
	pushdown(p);
	ll mid=l+r>>1;
	get(LL,l,mid);
	get(RR,mid+1,r);
}
vector<ll> edge[N];
ll k[1025][N];
bool ED;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	ll q;
	cin>>q;
	for(ll qq=1;qq<=q;qq++)
	{
		ll l,r;
		cin>>l>>r;
		for(ll i=l;i<=r;i++)
			S.insert(i),edge[i].push_back(qq);
		for(ll i=1;i<=n;i++)k[qq][i]=-1e18;
	}
	for(ll len:S)
	{
		top=0;
		build(1,1,n);
		for(ll l=1;l+len-1<=n;l++)
		{
			ll r=l+len-1;
			st[++top]={l,r,sum[r]-sum[l-1]};
		}
		sort(st+1,st+1+top,[](Node A,Node B)
		{
			return A.v<B.v;
		});
		for(ll i=1;i<=top;i++)
		{
			update(1,1,n,st[i].l,st[i].r,st[i].v);
		}
		get(1,1,n);
		for(ll id:edge[len])
		{
			for(ll i=1;i<=n;i++) k[id][i]=max(k[id][i],Max[i]);
		}
	}
	for(ll qq=1;qq<=q;qq++)
	{
		ull ans=0;
		for(ll i=1;i<=n;i++)
		{
			ull res=k[qq][i];
			res*=i;
			ans^=res;
		}
		cout<<ans<<'\n';
	}
	
}
