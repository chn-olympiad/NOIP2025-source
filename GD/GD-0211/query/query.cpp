#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pll pai<ll,ll>
#define fir first
#define sec second
int lowbit(int x)
{
	return (x&(-x));
}

ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
const int maxn=5e4+9;

using namespace std;
//ll t[maxn<<2],tag[maxn<<2];
//void make_tag(int cur,ll k)
//{
//	t[cur]=max(t[cur],k);
//	tag[cur]=max(tag[cur],k);
//}
//void pushdown(int cur)
//{
//	if(tag[cur]!=-1e18)
//	{
//		make_tag(cur<<1,tag[cur]);
//		make_tag(cur<<1|1,tag[cur]);
//		tag[cur]=-1e18;
//	}
//}
//void build(int cur,int l,int r)
//{
//	t[cur]=tag[cur]=-1e18;
//	if(l==r)return;
//	int mid=((l+r)>>1);
//	build(cur<<1,l,mid);
//	build(cur<<1|1,mid+1,r);
//}
//void modify(int cur,int l,int r,int x,int y,ll k)
//{
//	if(x<=l&&y>=r)
//	{
//		make_tag(cur,k);
//		return;
//	}
//	pushdown(cur);
//	int mid=((l+r)>>1);
//	if(x<=mid)modify(cur<<1,l,mid,x,y,k);
//	if(y>=mid+1)modify(cur<<1,mid+1,r,x,y,k);
//}
//ll query(int cur,int l,int r,int x)
//{
//	if(l==r)return t[cur];
//	pushdown(cur);
//	int mid=((l+r)>>1);
//	if(x<=mid)return query(cur<<1,l,mid,x);
//	else return query(cur<<1|1,mid+1,r,x);
//}
ll f[maxn][16];
ll sum[maxn];
int lg[maxn];
ll get(int l,int r)
{
	int k=lg[r-l+1];
//	printf("[%d %d %lld]\n",l,r,max(f[l][k],f[r-(1<<k)+1][k]));
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
ll res[35][maxn];
void solve()
{
	memset(res,-0x3f,sizeof(res));
	int n;
	n=read();
	for(int i=1;i<=n;i++)
	{
		sum[i]=read();
		sum[i]+=sum[i-1];
	//	printf("%lld ",sum[i]);
		f[i][0]=sum[i];
	}
//	puts("");
	for(int j=1;j<=15;j++)
	{
		for(int i=1;i+(1<<(j-1))<=n;i++)
		{
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
	}
	for(int i=1;i<=32;i++)
	{
		for(int l=1;l+i-1<=n;l++)
		{
			int r=l+i-1;
			ll num=sum[r]-sum[l-1];
			for(int j=l;j<=r;j++)
			{
				res[i][j]=max(res[i][j],num);
			}
		}
	}
	int q;
	q=read();
	while(q--)
	{
		int lj,rj;
		lj=read();rj=read();
		if(rj<=32)
		{
			ull ans=0;
			for(int i=1;i<=n;i++)
			{
				ll num=0;
				for(int j=lj;j<=rj;j++)
				{
					num=max(num,res[j][i]);
				}
				ull x=num*i;
		//		printf("[%lld]\n",x);
				ans^=x;
			}
			printf("%llu\n",ans);
			continue;
		}
//		if(lj==rj)
//		{
//			build(1,1,n);
//			for(int l=1;l+lj-1<=n;l++)
//			{
//				int r=l+lj-1;
//				modify(1,1,n,l,r,sum[r]-sum[l-1]);
//			}
//			ull ans=0;
//			for(int i=1;i<=n;i++)
//			{
//				ull x=query(1,1,n,i)*i;
//				ans^=x;
//			}
//			printf("%llu\n",ans);
//			continue;
//		}
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			ll num=-1e18;
			for(int l=1;l<=i;l++)
			{
				int rr=min(n,rj+l-1),rl=max(i,lj+l-1);
				if(rl<=rr)
				{
					num=max(num,get(rl,rr)-sum[l-1]);
				//	printf("[%d %d %d]\n",i,rl,rr);
				}
			}
		//	printf("%lld ",num);
			ull x=i*num;
			ans^=x;
		}
	//	puts("");
		printf("%llu\n",ans);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=2;i<=5e4;i++)lg[i]=lg[i>>1]+1;
	int T=1;
	while(T--)solve();
}

