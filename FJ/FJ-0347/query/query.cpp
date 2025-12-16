#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll _=1e6+5,mod=1<<64;
ll n,q,tree[_],st[_],a[_],lg[_];
ll lowbit(ll x){return (-x)&x;}
void add(ll x,ll k)
{
	while(x>0)
	{
		tree[x]+=k;
		x-=lowbit(x);
	}
}
ll query(ll x)
{
	ll sum=0;
	while(x<=n)
	{
		sum+=tree[x];
		x+=lowbit(x);
	}
	return sum;
}
void read(ll &x)
{
	 char c=getchar();
	 ll sum=0,f=1;
	 while(c<'0'||c>'9')
	 {
		 if(c=='-') f=-1;
		 c=getchar();
	 }
	 while('0'<=c&&c<='9')
	 {
		 sum=sum*10+c-'0';
		 c=getchar();
	 }
	 x=sum*f;
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		add(i,a[i]);
	}
	for(int i=1;i<=n;i++)
	{
		cout<<tree[i]<<" ";
	}
	cout<<"\n";
	cout<<query(4)<<"\n";
	cin>>q;
	while(q--)
	{
		ll l,r;
		cin>>l>>r;
	}
	return 0;
}

