#include<bits/stdc++.h>
using namespace std;
#define ull __int128
#define mid (l+r>>1)

const int N = 5e4 + 10;
const __int128 mod = ((__int128)1<<64);

int n,q,a[N];
ull sum[N],tr[N<<2],tag[N<<2];
unsigned long long ans;
int L,R;

void f(int u,ull x)
{
	tag[u]=max(tag[u],x),tr[u]=max(tr[u],x);return ;
}
void push_down(int u)
{
	f(u<<1,tag[u]);
	f(u<<1|1,tag[u]);
	tag[u]=-mod;
}
void modify(int u,int l,int r,int L,int R,ull x)
{
	if(L<=l&&r<=R){tag[u]=max(tag[u],x),tr[u]=max(tr[u],x);return ;}
	push_down(u);
	if(L<=mid) modify(u<<1,l,mid,L,R,x);
	if(mid<R) modify(u<<1|1,mid+1,r,L,R,x);
	tr[u]=max(tr[u<<1],tr[u<<1|1]);
}
ull query(int u,int l,int r,int x)
{
	if(l==r) return tr[u];
	push_down(u);
	if(x<=mid) return query(u<<1,l,mid,x);
	return query(u<<1|1,mid+1,r,x);
}
void init(int u,int l,int r)
{
	tr[u]=tag[u]=-mod;
	if(l==r) return ;
	init(u<<1,l,mid);
	init(u<<1|1,mid+1,r);
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		init(1,1,n);
		cin>>L>>R;
		for(int len=L;len<=R;len++)
			for(int l=1;l+len-1<=n;l++)
			{
				int r=l+len-1;
				modify(1,1,n,l,r,sum[r]-sum[l-1]);
//				cout<<l<<" "<<r<<"\n";
			}
		ans=0;
		for(int i=1;i<=n;i++) 
			ans^=query(1,1,n,i)*i%mod;
		cout<<ans<<"\n";
	}
	return 0;
}
