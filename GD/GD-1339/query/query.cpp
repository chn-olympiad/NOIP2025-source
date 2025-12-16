#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
template<typename type_of_read>
inline void read(type_of_read &x)
{
	type_of_read f=1;x=0;char s=getchar();
	while(s<'0'||s>'9'){if(s=='-')f=-1;s=getchar();}
	while(s>='0'&&s<='9'){x=x*10+s-'0';s=getchar();}
	x*=f;
}
template<typename type_of_print>
inline void print(type_of_print x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) print(x/10);
	putchar(x%10+'0');
}
const int N=5e4+5;
ll n,a[N],sum[N],q,tree[N*4],tag[N*4];
bool is_tag[N*4];
void pushup(ll x)
{
	tree[x]=max(tree[x<<1],tree[x<<1|1]);
}
void pushdown(ll L,ll R,ll x)
{
	if(is_tag[x])
	{
		tree[x<<1]=max(tree[x<<1],tag[x]);
		tree[x<<1|1]=max(tree[x<<1|1],tag[x]);
		tag[x<<1]=max(tag[x<<1],tag[x]);
		tag[x<<1|1]=max(tag[x<<1|1],tag[x]);
		is_tag[x<<1]=is_tag[x<<1|1]=true;
		tag[x]=-1e18;
		is_tag[x]=false;
	}
}
void BuildTree(ll L,ll R,ll x)
{
	is_tag[x]=false;
	tag[x]=-1e18;
	tree[x]=-1e18;
	if(L==R) return ;
	ll mid=(L+R)>>1;
	BuildTree(L,mid,x<<1);
	BuildTree(mid+1,R,x<<1|1);
}
void Update(ll L,ll R,ll x,ll l,ll r,ll val)
{
	if(L>r||R<l) return ;
	if(L>=l&&R<=r)
	{
		is_tag[x]=true;
		tree[x]=max(tree[x],val);
		tag[x]=max(tag[x],val);
		return ;
	}
	pushdown(L,R,x);
	ll mid=(L+R)>>1;
	Update(L,mid,x<<1,l,r,val);
	Update(mid+1,R,x<<1|1,l,r,val);
	pushup(x);
}
ll Query(ll L,ll R,ll x,ll l,ll r)
{
	if(L>r||R<l) return -1e18;
	if(L>=l&&R<=r) return tree[x];
	pushdown(L,R,x);
	ll mid=(L+R)>>1;
	return max(Query(L,mid,x<<1,l,r),Query(mid+1,R,x<<1|1,l,r));
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++)
	{
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	read(q);
	while(q--)//4pts
	{
		ll ql,qr;
		read(ql),read(qr);
		BuildTree(1,n,1);
		for(int len=ql;len<=qr;len++)
		{
			for(int l=1,r=len;r<=n;l++,r++)
			{
				//cout<<l<<" "<<r<<endl;
				Update(1,n,1,l,r,sum[r]-sum[l-1]);
			}
		}
		ull ans=0;
		for(ull i=1;i<=n;i++)
		{
			ull tmp=Query(1,n,1,i,i);
			ans^=(i*tmp);
		}
		print(ans);
		putchar('\n');
	}
	return 0;
}
