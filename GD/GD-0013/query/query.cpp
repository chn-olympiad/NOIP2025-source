#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>

using namespace std;

namespace Exber
{

typedef long long ll;
typedef unsigned long long ull;

const int S=50005,BS=25;
const ll inf=1e17;

int n,q;
ll a[S];
int mlog[S];
ll mn[BS][S];
ll ans[S];

inline ll quemn(int l,int r)
{
	int k=mlog[r-l+1];
	return min(mn[k][l],mn[k][r-(1<<k)+1]);
}

namespace doit1
{
	inline void slove(int L,int R)
	{
		for(int i=1;i<=n;i++)
		{
			ans[i]=-inf;
			for(int j=max(i,L);j<=n&&j<=i+R-1;j++)
			{
				ll premn=inf;
				int lb=j-R,rb=min(i-1,j-L);
				if(lb<=0) lb=1,premn=0;
				if(lb<=rb) premn=min(premn,quemn(lb,rb));
				ans[i]=max(ans[i],a[j]-premn);
			}
		}
	}
}

namespace doit2
{
	int hed,til,que[S];
	ll tag[S<<2];
	void build(int u,int l,int r)
	{
		tag[u]=-inf;
		if(l==r) return;
		int mid=l+r>>1;
		build(u<<1,l,mid),build(u<<1|1,mid+1,r);
	}
	void addlr(int u,int l,int r,int L,int R,ll x)
	{
		if(l>R||r<L) return;
		if(l>=L&&r<=R) return tag[u]=max(tag[u],x),void();
		int mid=l+r>>1;
		if(L<=mid) addlr(u<<1,l,mid,L,R,x);
		if(R>=mid+1) addlr(u<<1|1,mid+1,r,L,R,x);
	}
	void dfs(int u,int l,int r,ll &x)
	{
		x=max(x,tag[u]);
		if(l==r) return ans[l]=x,void();
		int mid=l+r>>1;
		dfs(u<<1,l,mid,x),dfs(u<<1|1,mid+1,r,x);
	}
	inline void slove(int L,int R)
	{
		build(1,1,n);
		hed=1,til=0;
		for(int i=1;i<=n;i++)
		{
			if(i-L>=0)
			{
				while(hed<=til&&a[que[til]]>a[i-L]) til--;
				que[++til]=i-L;
			}
			while(hed<=til&&que[hed]<i-R) hed++;
			if(hed<=til) addlr(1,1,n,que[hed]+1,i,a[i]-a[que[hed]]);
		}
		hed=1,til=0;
		for(int i=n;i>=0;i--)
		{
			if(i+L<=n)
			{
				while(hed<=til&&a[que[til]]<a[i+L]) til--;
				que[++til]=i+L;
			}
			while(hed<=til&&que[hed]>i+R) hed++;
			if(hed<=til) addlr(1,1,n,i+1,que[hed],a[que[hed]]-a[i]);
		}
		ll x=-inf;
		dfs(1,1,n,x);
	}
}

inline void slove()
{
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	mlog[0]=-1;
	for(int i=1;i<=n;i++) mlog[i]=mlog[i>>1]+1;
	for(int i=1;i<=n;i++) mn[0][i]=a[i];
	for(int j=1;j<=mlog[n];j++)
		for(int i=1;i<=n-(1<<j)+1;i++)
			mn[j][i]=min(mn[j-1][i],mn[j-1][i+(1<<j-1)]);
	cin>>q;
	while(q-->0)
	{
		int L,R;
		cin>>L>>R;
		if(R-L+1<=32||n<=3000) doit1::slove(L,R);
		else doit2::slove(L,R);
		ull res=0;
		for(int i=1;i<=n;i++) res^=((ull)ans[i])*i;
		cout<<res<<'\n';
	}
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	slove();
	return 0;
}

}

int main(){return Exber::main();}
