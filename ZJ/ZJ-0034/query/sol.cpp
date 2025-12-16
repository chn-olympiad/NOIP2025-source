#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int n;
namespace sub1
{
const int N=1e4+5,K=15,INF=1e9;
int a[N],mn[N];
struct st
{
int st[K][N];
void build()
{
	for(int k=1;1<<k<=n+1;++k)for(int i=0;i+(1<<k)-1<=n;++i)
		st[k][i]=max(st[k-1][i],st[k-1][i+(1<<k-1)]);
}
int ask(int l,int r){int k=__lg(r-l+1);return max(st[k][l],st[k][r-(1<<k)+1]);}
}s1;
void solve(int l,int r)
{
	ull ans=0;
	for(int i=1;i<=n;++i)
	{
		int res=-INF;
		for(int j=max(i,i+l-1);j<=r;++j)
			res=max(res,a[j]+s1.ask(0,i-1));
		for(int j=max(l,i);j<=min(r,i+l-2);++j)
			res=max(res,a[j]+s1.ask(0,j-l));
		for(int j=max(r+1,i+l-1);j<=min(i+r-1,n);++j)
			res=max(res,a[j]+s1.ask(j-r,i-1));
		for(int j=max(i,r+1);j<=min(n,i+l-1);++j)
			res=max(res,a[j]+s1.ask(j-r,j-l));
		ans^=1ull*i*res;
	}
	cout<<ans<<"\n";
}
void ATRI()
{
	for(int i=1;i<=n;++i)cin>>a[i],a[i]+=a[i-1];
	for(int i=0;i<=n;++i)mn[i]=a[i];
	for(int i=1;i<=n;++i)mn[i]=min(mn[i],mn[i-1]);
	for(int i=0;i<=n;++i)s1.st[0][i]=-a[i];
	s1.build();
	int q;cin>>q;
	for(int i=1,l,r;i<=q;++i)cin>>l>>r,solve(l,r);
}
}
namespace sub2
{
const int N=5e4+5;
ll a[N];
vector<ll>v1[N],v2[N];priority_queue<ll>q1,q2;
void solve(int l,int r)
{
	ull ans=0;
	for(int i=1;i<=n;++i)v1[i].clear(),v2[i].clear();
	while(!q1.empty())q1.pop();
	while(!q2.empty())q2.pop();
	for(int i=0;i<=n;++i)for(int j=l;j<=r;++j)if(i+j<=n)
		v1[i+1].push_back(a[i+j]-a[i]),v2[i+j+1].push_back(a[i+j]-a[i]);
	for(int i=1;i<=n;++i)
	{
		for(ll x:v1[i])q1.push(x);
		for(ll x:v2[i])q2.push(x);
		while(!q2.empty()&&q1.top()==q2.top())q1.pop(),q2.pop();
		ans^=1ull*i*q1.top();
	}
	cout<<ans<<"\n";
}
void ATRI()
{
	for(int i=1;i<=n;++i)cin>>a[i],a[i]+=a[i-1];
	int q;cin>>q;
	for(int i=1,l,r;i<=q;++i)cin>>l>>r,solve(l,r);
}
}
void ATRI()
{
	cin>>n;
	if(n<=1e4)sub1::ATRI();
	else sub2::ATRI();
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ATRI();
	return 0;
}