#include <bits/stdc++.h>
using namespace std;
#define int long long
#define lowbit(x) (x&-x)
#define endl '\n'

namespace satsujinki{
const int INF=1e18;
const int maxn=5e4+10;
int n,a[maxn],q;
struct Node{
	int l,r,bj,maxx;
}tree[maxn<<2];

inline void build(int id,int l,int r)
{
	tree[id].l=l;
	tree[id].r=r;
	tree[id].bj=-INF;
	tree[id].maxx=-INF;
	if(l==r)
	{
		return;
	}
	int mid=(l+r)>>1;
	build(id<<1,l,mid);
	build(id<<1|1,mid+1,r);
}

inline void pushdown(int id)
{
	if(tree[id].bj!=-INF)
	{
		tree[id<<1].bj=max(tree[id].bj,tree[id<<1].bj);
		tree[id<<1].maxx=max(tree[id].bj,tree[id<<1].maxx);
		tree[id<<1|1].bj=max(tree[id].bj,tree[id<<1|1].bj);
		tree[id<<1|1].maxx=max(tree[id].bj,tree[id<<1|1].maxx);
		tree[id].bj=-INF;
	}
}

inline void add(int id,int l,int r,int v)
{
	if(l<=tree[id].l&&tree[id].r<=r)
	{
		tree[id].bj=max(tree[id].bj,v);
		tree[id].maxx=max(tree[id].maxx,v);
		return;
	}
	int mid=(tree[id].l+tree[id].r)>>1;
	pushdown(id);
	if(l<=mid)
	{
		add(id<<1,l,r,v);
	}
	if(r>mid)
	{
		add(id<<1|1,l,r,v);
	}
}

inline int ask(int id,int id2)
{
	if(tree[id].l==tree[id].r)
	{
		return tree[id].maxx;
	}
	pushdown(id);
	int mid=(tree[id].l+tree[id].r)>>1;
	if(id2<=mid)
	{
		return ask(id<<1,id2);
	}
	else
	{
		return ask(id<<1|1,id2);
	}
}

inline void MAIN()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		build(1,1,n);
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=i+r-1;j++)
			{
				add(1,i,j,a[j]-a[i-1]);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			long long res=i*ask(1,i);
			unsigned long long res2;
			if(res>=0)
			{
				res2=res;
			}
			else
			{
				res2=res+(1ll<<63);
				res2+=(1ll<<63);
			}
			ans^=res2;
		}
		cout<<ans<<endl;
	}
}
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	satsujinki::MAIN();
//while(1);
	return 0;
}
/*
time:2.0S
memory:512MiB
real:


*/
