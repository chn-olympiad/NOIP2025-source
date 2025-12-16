//code by 201012280925LSY
#include<bits/stdc++.h>
using namespace std;
const long long N=50010,INF=1e18;
long long n,a[N];
long long q;
long long sum[N],tree[N<<2],tag[N<<2];
unsigned long long answer[N];
void push_down(long long no)
{
	tag[no<<1]=max(tag[no<<1],tag[no]);
	tag[no<<1|1]=max(tag[no<<1|1],tag[no]);
	tree[no<<1]=max(tree[no<<1],tag[no]);
	tree[no<<1|1]=max(tree[no<<1|1],tag[no]);
	tag[no]=-INF;
	return;
}
void update(long long nl,long long nr,long long l,long long r,long long no,long long x)
{
	if(nl<=l&&r<=nr)
	{
		tree[no]=max(tree[no],x);
		tag[no]=max(tag[no],x);
		return;
	}
	push_down(no);
	long long mid=l+r>>1;
	if(mid>=nl)update(nl,nr,l,mid,no<<1,x);
	if(mid+1<=nr)update(nl,nr,mid+1,r,no<<1|1,x);
	tree[no]=max(tree[no<<1],tree[no<<1|1]);
	return;
}
void solve(long long no,long long l,long long r)
{
	if(l==r)
	{
		answer[l]=tree[no];
		return;
	}
	push_down(no);
	long long mid=l+r>>1;
	solve(no<<1,l,mid);
	solve(no<<1|1,mid+1,r);
	return;
}
void init(long long no,long long l,long long r)
{
	tree[no]=tag[no]=-INF;
	if(l==r)
	{
		return;
	}
	long long mid=l+r>>1;
	init(no<<1,l,mid);
	init(no<<1|1,mid+1,r);
	return;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		init(1,1,n);
		long long L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+L-1;j<=i+R-1;j++)
			{
				if(j>n)break;
				long long ans=sum[j]-sum[i-1];
//				cout<<i<<" "<<j<<" "<<ans<<"\n";
				update(i,j,1,n,1,ans);
			} 
		}
		solve(1,1,n);
		unsigned long long t=0;
		for(int i=1;i<=n;i++)
		{
			answer[i]*=i;
			t^=answer[i];
		}
		cout<<t<<"\n";
	}
	return 0;
}

