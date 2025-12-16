#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
const int N=5e4+7;
using namespace std;
int n,q,a[N];
#define mid ((l+r)>>1)
#define ls (u<<1)
#define rs (u<<1|1)
int mx[N*4],tag[N*4];
void pushdn(int u)
{
	mx[ls]=max(mx[ls],tag[u]),tag[ls]=max(tag[ls],tag[u]);
	mx[rs]=max(mx[rs],tag[u]),tag[rs]=max(tag[rs],tag[u]);
	tag[u]=LONG_LONG_MIN;
}
void build(int u,int l,int r)
{
	mx[u]=tag[u]=LONG_LONG_MIN;
	if(l==r)return void();
	build(ls,l,mid),build(rs,mid+1,r);
}
void add(int u,int l,int r,int L,int R,int v)
{
	if(l>R||r<L)return;
	if(L<=l&&r<=R)return mx[u]=max(mx[u],v),tag[u]=max(tag[u],v),void();
	pushdn(u);
	add(ls,l,mid,L,R,v),add(rs,mid+1,r,L,R,v);
}
int ask(int u,int l,int r,int x)
{
	if(l>x||r<x)return LONG_LONG_MIN;
	if(l==r)return mx[u];
	pushdn(u);
	return max(ask(ls,l,mid,x),ask(rs,mid+1,r,x));
}
#undef mid
#undef ls
#undef rs
vector<int>be[N],ed[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i = 1;i<= n;i++)cin>>a[i];
	cin>>q;
	for(int _ = 1,L,R;_<= q;_++)
	{
		cin>>L>>R;
		build(1,1,n);
		for(int len = L;len<= R;len++)
		{
			int sum=0;
			for(int i = 0;i< len;i++)sum+=a[i];
			for(int l = 1,r=len;r<= n;l++,r++)
			{
				sum+=a[r]-a[l-1];
				be[l].push_back(sum),ed[r+1].push_back(sum);
				add(1,1,n,l,r,sum);
			}
		}
//		multiset<int>se;
		ull ans=0;
//		for(int i = 1;i<= n;i++)
//		{
//			for(auto v:be[i])
//			{
//				se.insert(v);
//			}
//			be[i].clear();
//			for(auto v:ed[i])
//			{
//				auto t=se.lower_bound(v);
//				se.erase(t);
//			}
//			ed[i].clear();
//			ull k=*se.rbegin();
//			ans^=1ull*i*k;
//		}
//		ed[n+1].clear();
		for(int i = 1;i<=n;i++)
		{
			ull k=ask(1,1,n,i);
			ans^=1ull*i*k;
		}
		cout<<ans<<'\n';
	}
}







