#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e4+10;
const LL mod=1<<64;
struct node
{
	int l,r;
	LL sum;
}tr[N<<2];
LL n,q,a[N],s[N];
void pushup(int u)
{
	tr[u].sum=tr[u<<1].sum+tr[u<<1|1].sum;
}
void build(int u,int l,int r)
{
	if(l==r)tr[u]={l,l,s[l]};
	else
	{
		tr[u]={l,r};
		int mid=(l+r)>>1;
		build(u<<1,l,mid),build(u<<1|1,mid+1,r);
		pushup(u);
	}
}
LL query(int u,int l,int r)
{
	if(tr[u].l>=l&&tr[u].r<=r)return tr[u].sum;
	int mid=(tr[u].l+tr[u].r)>>1;
	LL sum=0;
	if(l<=mid)sum=query(u<<1,l,r);
	if(r>mid)sum+=query(u<<1|1,l,r);
	return sum;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	build(1,1,n);
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		LL sum=0;
		for(int i=1;i<=n;i++)
		{
			LL maxn=0;
			for(int l=1;l<=i;l++)
			{
				int nl=l+L,nr=l+R;
				if(nl>n)continue;
				else if(nr>n)nr=n;
				maxn=max(maxn,query(1,nl,nr)-s[l-1]);
			}
			sum^=i*maxn;
		}
		cout<<sum<<endl;
	}
	return 0;
}
