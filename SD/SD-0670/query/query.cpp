#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define PII pair<int,int>
#define c(x) cerr<<#x<<" = "<<x<<endl;
#define lowbit x&-x
#define P(x,y) make_pair(x,y)

using namespace std;
const int N=5e4+10;
int a[N],s[N];
int n,q;
int f[N*8];
#define mid ((l+r)>>1)
#define ls p<<1
#define rs p<<1|1 
void update(int p,int l,int r,int x,int k)
{
	if(l==r)
	{
		f[p]+=k;
		return ;	
	}
	if(x<=mid) update(ls,l,mid,x,k);
	else update(rs,mid+1,r,x,k);
	f[p]=max(f[ls],f[rs]);
}
int query(int p,int l,int r,int ql,int qr)
{
	if(ql<=l&&qr>=r) return f[p];
	if(qr<=mid) return query(ls,l,mid,ql,qr);
	else if(ql>mid) return query(rs,mid+1,r,ql,qr);
	else
	{
		return max(query(ls,l,mid,ql,mid),query(rs,mid+1,r,mid+1,qr));
	}
}
#undef mid
#undef ls
#undef rs
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)	scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%lld",&q);
	while(q--)
	{
		int l,r;
		scanf("%lld%lld",&l,&r);
		if(l==r)
		{
			for(int i=1;i<=4*n;i++)	f[i]=0;
			for(int i=1;i+l-1<=n;i++)
			{
				update(1,1,n,i,s[i+l-1]-s[i-1]);
			}
			ull ans=0;
			for(int i=1;i<=n;i++)
			{
				int L=max(i-l+1,(int)1);
				ans^=i*(ull)(query(1,1,n,L,i));
			}
			cout<<ans<<"\n";
		}
	 } 
	return 0;
}

