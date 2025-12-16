/*
query
其实 $n$ 意外的小。
这么小的 $n$ 是能放平方 bitset 做预处理的，作为一个思考方向先放着，实在没看出和 bitset 的关系。
我们能够做 AB 性质，这只需要对所有符合长度要求的区间用线段树等数据结构处理出答案即可。
而这里其实浅显的有一个倍增？稍等。
确实可以很快处理出这个倍增，但是没懂有什么用。
时间很不够了。
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
constexpr int N=5e4+5;
int a[N];
int n;
ll sgtr[N*4],tag[N*4];
void Build(int k=1,int l=1,int r=n)
{
	tag[k]=LLONG_MIN;
	if(l==r){sgtr[k]=LLONG_MIN;return;}
	int mid=(l+r)>>1;
	Build(k<<1,l,mid),Build(k<<1|1,mid+1,r);
	return;
}
inline void down(int k,ll c){tag[k]=max(tag[k],c),sgtr[k]=max(sgtr[k],c);return;}
inline void PD(int k){down(k<<1,tag[k]),down(k<<1|1,tag[k]),tag[k]=LLONG_MIN;return;}
void Change(int x,int y,ll c,int k=1,int l=1,int r=n)
{
	if(x<=l&&r<=y)return down(k,c);
	int mid=(l+r)>>1;
	PD(k);
	if(x<=mid)Change(x,y,c,k<<1,l,mid);
	if(y>mid)Change(x,y,c,k<<1|1,mid+1,r);
	return;
}
ll Query(int x,int k=1,int l=1,int r=n)
{
	if(l==r)return sgtr[k];
	int mid=(l+r)>>1;
	PD(k);
	if(x>mid)return Query(x,k<<1|1,mid+1,r);
	return Query(x,k<<1,l,mid);
}
ll ans[N];
inline void work(int len)
{
	Build();
	ll sum=0;
	for(int i=1;i<len;i++)sum+=a[i];
	for(int i=len;i<=n;i++)
	{
		sum+=a[i];
		Change(i-len+1,i,sum);
		sum-=a[i-len+1];
	}
	for(int i=1;i<=n;i++)ans[i]=Query(i);
	return;
}
namespace BF
{
	int L[3010],R[3010];
	ll res[3010][3010],Q[3010];
	inline int solve()
	{
		int q;
		scanf("%d",&q);
		for(int i=1;i<=q;i++)scanf("%d%d",L+i,R+i);
		for(int i=1;i<=n;i++)
		{
			work(i);
			for(int j=1;j<=n;j++)res[i][j]=ans[j];
			// for(int j=1;j<=n;j++)fprintf(stderr,"%lld ",res[i][j]);
			// fprintf(stderr,"\n");
		}
		for(int i=1;i<=q;i++)
		{
			ull ans=0;
			for(int j=1;j<=n;j++)Q[j]=LLONG_MIN;
			for(int j=L[i];j<=R[i];j++)for(int k=1;k<=n;k++)Q[k]=max(Q[k],res[j][k]);
			for(int j=1;j<=n;j++)ans^=((ull)j*Q[j]);
			// for(int j=1;j<=n;j++)fprintf(stderr,"%lld ",Q[j]);
			// fprintf(stderr,"\n");
			printf("%llu\n",ans);
		}
		return 0;
	}
}
int L[3010],R[3010];
ll res[35][N],Q[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	if(n<=3000)return BF::solve();
	for(int i=1;i<=32;i++)
	{
		work(i);
		for(int j=1;j<=n;j++)res[i][j]=ans[j];
		// for(int j=1;j<=n;j++)fprintf(stderr,"%lld ",res[i][j]);
		// fprintf(stderr,"\n");
	}
	int q;
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%d%d",L+i,R+i);
		ull ans=0;
		for(int j=1;j<=n;j++)Q[j]=LLONG_MIN;
		if(L[i]>32||R[i]>32)
		{
			work(L[i]);
			for(int k=1;k<=n;k++)Q[k]=::ans[k];
		}
		else for(int j=L[i];j<=R[i];j++)for(int k=1;k<=n;k++)Q[k]=max(Q[k],res[j][k]);
		for(int j=1;j<=n;j++)ans^=((ull)j*Q[j]);
		// for(int j=1;j<=n;j++)fprintf(stderr,"%lld ",Q[j]);
		// fprintf(stderr,"\n");
		printf("%llu\n",ans);
	}
	return 0;
}