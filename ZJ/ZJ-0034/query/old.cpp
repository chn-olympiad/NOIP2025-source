#include<iostream>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e4+5,K=15;
const ll INF=1e18;
int n;
ll a[N];
struct st
{
ll st[K][N];
void build()
{
	for(int k=1;1<<k<=n+1;++k)for(int i=0;i+(1<<k)-1<=n;++i)
		st[k][i]=max(st[k-1][i],st[k-1][i+(1<<k-1)]);
}
ll ask(int l,int r){int k=__lg(r-l+1);return max(st[k][l],st[k][r-(1<<k)+1]);}
}s1,s2;
void solve(int l,int r)
{
	for(int i=1;i<=n;++i)
	{
		ll res=-INF;
		for(int j=i;j<=n;++j)
		{
			int ll=max(j-r,0),rr=min(j-l,i-1);
			for(int k=ll;k<=rr;++k)res=max(res,a[j]-a[k]);
		}
		cout<<res<<" \n"[i==n];
	}
}
void ATRI()
{
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],a[i]+=a[i-1];
	for(int i=0;i<=n;++i)s1.st[0][i]=a[i];
	s1.build();
	int q;cin>>q;
	for(int i=1,l,r;i<=q;++i)cin>>l>>r,solve(l,r);
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ATRI();
	return 0;
}