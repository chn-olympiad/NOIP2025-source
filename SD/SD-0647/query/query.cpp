#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,INF=0x3f3f3f3f3f3f3f3f;
int n;
int q;
int s[N];
int a[N];
struct Node
{
	int l,r,v;
}tr[N<<2];
#define lson (rt<<1)
#define rson (rt<<1|1)
#define mid ((l+r)>>1)
void build(int rt,int l,int r)
{
	tr[rt].l=l,tr[rt].r=r;
	tr[rt].v=-INF;
	if(l==r) return void();
	build(lson,l,mid);
	build(rson,mid+1,r);
}
void update(int rt,int st,int ed,int k)
{
	int l=tr[rt].l,r=tr[rt].r;
	if(st<=l&&r<=ed)
	{
		tr[rt].v=max(tr[rt].v,k);
		return ;
	}
	if(st<=mid) update(lson,st,ed,k);
	if(mid<ed)  update(rson,st,ed,k); 
}
int query(int rt,int pos)
{
	int l=tr[rt].l,r=tr[rt].r;
	if(l==r) return tr[rt].v;
	if(pos<=mid) return max(tr[rt].v,query(lson,pos));
	else return max(tr[rt].v,query(rson,pos));
}
#undef lson
#undef rson
#undef mid 
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		build(1,1,n);
		for(int len=l;len<=r;len++)
		{
			for(int i=1;i+len-1<=n;i++)
			{
				int t=s[i+len-1]-s[i-1];
				update(1,i,i+len-1,t);
//				cout<<" "<<i<<" "<<i+len-1<<" "<<t<<endl;
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			ans=ans^(1ull*i*query(1,i));
//			cerr<<query(1,i)<<endl;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

