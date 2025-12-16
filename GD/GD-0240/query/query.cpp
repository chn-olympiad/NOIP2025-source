#include<cstdio>
#include<algorithm>
#include<iostream>
#include<vector>
#include<random>
#include<chrono>
#include<cstring>
using namespace std;
const long long inf=1145141919810;
long long n,num[50010],q;
vector<pair<long long,long long>>queries;
namespace B
{
	struct lazysegtree
	{
		long long tree[200010],lazy[200010];
		void build(long long now,long long l,long long r)
		{
			tree[now]=lazy[now]=-inf;
			if(l==r) return;
			long long mid=(l+r)>>1;
			build(now<<1,l,mid);
			build(now<<1|1,mid+1,r);
		}
		void pushdown(long long now)
		{
			if(lazy[now]!=-inf)
			{
				lazy[now<<1]=max(lazy[now<<1],lazy[now]);
				lazy[now<<1|1]=max(lazy[now<<1|1],lazy[now]);
				tree[now<<1]=max(tree[now<<1],lazy[now]);
				tree[now<<1|1]=max(tree[now<<1|1],lazy[now]);
				lazy[now]=-inf;
			}
		}
		void update(long long now,long long l,long long r,long long x,long long y,long long v)
		{
			if(r<x||l>y) return;
			if(x<=l&&r<=y)
			{
				lazy[now]=max(lazy[now],v);
				tree[now]=max(tree[now],lazy[now]);
				return;
			}
			pushdown(now);
			long long mid=(l+r)>>1;
			if(x<=mid) update(now<<1,l,mid,x,y,v);
			if(y>mid) update(now<<1|1,mid+1,r,x,y,v);
			tree[now]=max(tree[now<<1],tree[now<<1|1]);
		}
		long long query(long long now,long long l,long long r,long long x,long long y)
		{
			if(r<x||l>y) return -inf;
			if(x<=l&&r<=y) return tree[now];
			pushdown(now);
			long long mid=(l+r)>>1,res=-inf;
			if(x<=mid) res=max(res,query(now<<1,l,mid,x,y));
			if(y>mid) res=max(res,query(now<<1|1,mid+1,r,x,y));
			return res;
		}
	};
	lazysegtree st[33];
	long long val[50010][33];
}
namespace bf
{
	struct lazysegtree
	{
		long long tree[12010],lazy[12010];
		void build(long long now,long long l,long long r)
		{
			tree[now]=lazy[now]=-inf;
			if(l==r) return;
			long long mid=(l+r)>>1;
			build(now<<1,l,mid);
			build(now<<1|1,mid+1,r);
		}
		void pushdown(long long now)
		{
			if(lazy[now]!=-inf)
			{
				lazy[now<<1]=max(lazy[now<<1],lazy[now]);
				lazy[now<<1|1]=max(lazy[now<<1|1],lazy[now]);
				tree[now<<1]=max(tree[now<<1],lazy[now]);
				tree[now<<1|1]=max(tree[now<<1|1],lazy[now]);
				lazy[now]=-inf;
			}
		}
		void update(long long now,long long l,long long r,long long x,long long y,long long v)
		{
			if(r<x||l>y) return;
			if(x<=l&&r<=y)
			{
				lazy[now]=max(lazy[now],v);
				tree[now]=max(tree[now],lazy[now]);
				return;
			}
			pushdown(now);
			long long mid=(l+r)>>1;
			if(x<=mid) update(now<<1,l,mid,x,y,v);
			if(y>mid) update(now<<1|1,mid+1,r,x,y,v);
			tree[now]=max(tree[now<<1],tree[now<<1|1]);
		}
		long long query(long long now,long long l,long long r,long long x,long long y)
		{
			if(r<x||l>y) return -inf;
			if(x<=l&&r<=y) return tree[now];
			pushdown(now);
			long long mid=(l+r)>>1,res=-inf;
			if(x<=mid) res=max(res,query(now<<1,l,mid,x,y));
			if(y>mid) res=max(res,query(now<<1|1,mid+1,r,x,y));
			return res;
		}
	};
	lazysegtree st;
	long long val[3010][3010];
}
namespace A
{
	struct lazysegtree
	{
		long long tree[200010],lazy[200010];
		void build(long long now,long long l,long long r)
		{
			tree[now]=lazy[now]=-inf;
			if(l==r) return;
			long long mid=(l+r)>>1;
			build(now<<1,l,mid);
			build(now<<1|1,mid+1,r);
		}
		void pushdown(long long now)
		{
			if(lazy[now]!=-inf)
			{
				lazy[now<<1]=max(lazy[now<<1],lazy[now]);
				lazy[now<<1|1]=max(lazy[now<<1|1],lazy[now]);
				tree[now<<1]=max(tree[now<<1],lazy[now]);
				tree[now<<1|1]=max(tree[now<<1|1],lazy[now]);
				lazy[now]=-inf;
			}
		}
		void update(long long now,long long l,long long r,long long x,long long y,long long v)
		{
			if(r<x||l>y) return;
			if(x<=l&&r<=y)
			{
				lazy[now]=max(lazy[now],v);
				tree[now]=max(tree[now],lazy[now]);
				return;
			}
			pushdown(now);
			long long mid=(l+r)>>1;
			if(x<=mid) update(now<<1,l,mid,x,y,v);
			if(y>mid) update(now<<1|1,mid+1,r,x,y,v);
			tree[now]=max(tree[now<<1],tree[now<<1|1]);
		}
		long long query(long long now,long long l,long long r,long long x,long long y)
		{
			if(r<x||l>y) return -inf;
			if(x<=l&&r<=y) return tree[now];
			pushdown(now);
			long long mid=(l+r)>>1,res=-inf;
			if(x<=mid) res=max(res,query(now<<1,l,mid,x,y));
			if(y>mid) res=max(res,query(now<<1|1,mid+1,r,x,y));
			return res;
		}
	};
	lazysegtree st;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	for(long long i=1;i<=n;i++) cin>>num[i];
	bool checkA=1,checkB=1;
	cin>>q;
	for(long long i=1;i<=q;i++)
	{
		long long x,y;
		cin>>x>>y;
		queries.push_back(make_pair(x,y));
		if(y>32) checkB=0;
		if(x!=y) checkA=0;
	}
	if(checkB)
	{
		using namespace B;
		for(long long len=1;len<=32;len++)
		{
			st[len].build(1,1,n);
			long long sum=0;
			for(long long i=1;i<=len;i++) sum+=num[i];
			for(long long l=1,r=len;r<=n;l++,r++)
			{
				st[len].update(1,1,n,l,r,sum);
				sum-=num[l];
				sum+=num[r+1];
			}
			for(long long i=1;i<=n;i++) val[i][len]=st[len].query(1,1,n,i,i);
		}
		for(auto [x,y]:queries)
		{
			unsigned long long ans=0;
			for(long long i=1;i<=n;i++)
			{
				long long tmp=-inf;
				for(long long len=x;len<=y;len++)
					tmp=max(tmp,val[i][len]);
				unsigned long long tmp2=tmp*i;
				ans^=tmp2;
			}
			cout<<ans<<endl;
		}
	}
	else if(n<=3000)
	{
		using namespace bf;
		for(long long len=1;len<=n;len++)
		{
			st.build(1,1,n);
			long long sum=0;
			for(long long i=1;i<=len;i++) sum+=num[i];
			for(long long l=1,r=len;r<=n;l++,r++)
			{
				st.update(1,1,n,l,r,sum);
				sum-=num[l];
				sum+=num[r+1];
			}
			for(long long i=1;i<=n;i++) val[i][len]=st.query(1,1,n,i,i);
		}
		for(auto [x,y]:queries)
		{
			unsigned long long ans=0;
			for(long long i=1;i<=n;i++)
			{
				long long tmp=-inf;
				for(long long len=x;len<=y;len++)
					tmp=max(tmp,val[i][len]);
				unsigned long long tmp2=tmp*i;
				ans^=tmp2;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	else if(checkA)
	{
		using namespace A;
		for(auto [x,y]:queries)
		{
			st.build(1,1,n);
			long long sum=0;
			for(long long i=1;i<=x;i++) sum+=num[i];
			for(long long l=1,r=x;r<=n;l++,r++)
			{
				st.update(1,1,n,l,r,sum);
				sum-=num[l];
				sum+=num[r+1];
			}
			unsigned long long ans=0;
			for(long long i=1;i<=n;i++)
			{
				long long tmp=-inf;
				tmp=max(tmp,st.query(1,1,n,i,i));
				unsigned long long tmp2=tmp*i;
				ans^=tmp2;
			}
			cout<<ans<<endl;
		}
	}
}