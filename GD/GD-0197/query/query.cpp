#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+4445;
ll s[N],tr[N<<2],a[N];
ull ans=0;
int n,Q;
void build(int bh,int l,int r)
{
	tr[bh]=-1e18;
	if(l==r) tr[bh]=-1e18;
	else
	{
		int mid=(l+r)/2;
		build(bh*2,l,mid);
		build(bh*2+1,mid+1,r);
	}
}
void update(int bh,int l,int r,int L,int R,ll x)
{
	if(L<=l&&r<=R)
	{
		tr[bh]=max(tr[bh],x);
	}
	else
	{
		int mid=(l+r)/2;
		if(L<=mid) update(bh*2,l,mid,L,R,x);
		if(R>mid) update(bh*2+1,mid+1,r,L,R,x); 
	}
}
void ask(int bh,int l,int r,ll mx)
{
	mx=max(mx,tr[bh]);
	if(l==r)
	{
	//	cout<<"l="<<l<<" mx="<<mx<<"\n";
		ans^=(ull)((ull)l*(ull)mx);
	}
	else
	{
		int mid=(l+r)/2;
		ask(bh*2,l,mid,mx);
		ask(bh*2+1,mid+1,r,mx);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); 
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>Q;
	while(Q--)
	{
		int l,r; 
		cin>>l>>r;
		ans=0;
		build(1,1,n);
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=n&&j<=i+r-1;j++)
			{
				update(1,1,n,i,j,s[j]-s[i-1]);
			}
		}
		ask(1,1,n,-1e18);
		cout<<ans<<"\n";
	}
}
