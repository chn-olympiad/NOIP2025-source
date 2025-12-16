#include<bits/stdc++.h>
using namespace std;
#define ll long long 

inline int read()
{
	int x(0);
	short f(1);
	char ch(getchar());
	while(!isdigit(ch))f=(ch=='-')?-1:1,ch=getchar();
	while(isdigit(ch))x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}

const int N=2e5+5;
int n,q,a[N];

namespace zf1
{
int tree[N],tag[N],ans[N],sum[N];

#define lson (cur<<1)
#define rson ((cur<<1)|1)

inline int max(int x,int y){return x>y?x:y;}
inline int min(int x,int y){return x<y?x:y;}

void build(int cur,int lt,int rt)
{
	tree[cur]=tag[cur]=-1e9;
	if(lt==rt)
		return ;
	int mid=(lt+rt)>>1;
	build(lson,lt,mid);
	build(rson,mid+1,rt);
	// pushup(cur);
	return ;
}

inline void addtag(int cur,int val)
{
	tag[cur]=max(tag[cur],val);
	tree[cur]=max(tree[cur],val);
	return ;
}

inline void pushdown(int cur)
{
	if(tag[cur]==-1e9)
		return ;
	addtag(lson,tag[cur]);
	addtag(rson,tag[cur]);
	tag[cur]=-1e9;
	return ;
}

void update(int cur,int lt,int rt,int qx,int qy,int val)
{
	if(qy<lt||rt<qx)
		return ;
	if(qx<=lt&&rt<=qy)
	{
		addtag(cur,val);
		return ;
	}
	pushdown(cur);
	int mid=(lt+rt)>>1;
	update(lson,lt,mid,qx,qy,val);
	update(rson,mid+1,rt,qx,qy,val);
	return ;
}

void all_query(int cur,int lt,int rt)
{
	if(lt==rt)
	{
		ans[lt]=tree[cur];
		return ;
	}
	pushdown(cur);
	int mid=(lt+rt)>>1;
	all_query(lson,lt,mid);
	all_query(rson,mid+1,rt);
	return ;
}

signed main()
{
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	while(q--)
	{
		int L(read()),R(read());
		build(1,1,n);
		for(int i=1;i+L-1<=n;++i)
			for(int j=i+L-1;j<=min(n,i+R-1);++j)
				update(1,1,n,i,j,sum[j]-sum[i-1]);//,cerr<<i<<" to "<<j<<" "<<sum[j]-sum[i-1]<<"\n";
		all_query(1,1,n);
		unsigned ll zans=0;
		for(int i=1;i<=n;i++)
			zans=zans^(1ull*i*ans[i]);
		cout<<zans<<"\n";
	}
	return 0;
}
}

namespace zf2
{
ll tree[N],tag[N],ans[N],sum[N];

#define lson (cur<<1)
#define rson ((cur<<1)|1)

inline int max(int x,int y){return x>y?x:y;}
inline int min(int x,int y){return x<y?x:y;}

void build(int cur,int lt,int rt)
{
	tree[cur]=tag[cur]=-1e18;
	if(lt==rt)
		return ;
	int mid=(lt+rt)>>1;
	build(lson,lt,mid);
	build(rson,mid+1,rt);
	// pushup(cur);
	return ;
}

inline void addtag(int cur,ll val)
{
	tag[cur]=max(tag[cur],val);
	tree[cur]=max(tree[cur],val);
	return ;
}

inline void pushdown(int cur)
{
	if(tag[cur]==-1e18)
		return ;
	addtag(lson,tag[cur]);
	addtag(rson,tag[cur]);
	tag[cur]=-1e18;
	return ;
}

void update(int cur,int lt,int rt,int qx,int qy,ll val)
{
	if(qy<lt||rt<qx)
		return ;
	if(qx<=lt&&rt<=qy)
	{
		addtag(cur,val);
		return ;
	}
	pushdown(cur);
	int mid=(lt+rt)>>1;
	update(lson,lt,mid,qx,qy,val);
	update(rson,mid+1,rt,qx,qy,val);
	return ;
}

void all_query(int cur,int lt,int rt)
{
	if(lt==rt)
	{
		ans[lt]=tree[cur];
		return ;
	}
	pushdown(cur);
	int mid=(lt+rt)>>1;
	all_query(lson,lt,mid);
	all_query(rson,mid+1,rt);
	return ;
}

signed main()
{
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	while(q--)
	{
		int L(read()),R(read());
		build(1,1,n);
		for(int i=1;i+L-1<=n;++i)
			for(int j=i+L-1;j<=min(n,i+R-1);++j)
				update(1,1,n,i,j,sum[j]-sum[i-1]);//,cerr<<i<<" to "<<j<<" "<<sum[j]-sum[i-1]<<"\n";
		all_query(1,1,n);
		unsigned ll zans=0;
		for(int i=1;i<=n;i++)
			zans=zans^(1ull*i*ans[i]);
		cout<<zans<<"\n";
	}
	return 0;
}
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	q=read();
	if(n<=3000&&q<=50)
		zf1::main();
	else
		zf2::main();
	return 0;
}