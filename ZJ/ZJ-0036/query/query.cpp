#include<bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define G(i,l,r) for(int i=(l),i##end=(r);i>=i##end;--i)
#define pii pair<int,int>
#define x first
#define y second
#define ep emplace_back
using namespace std;
constexpr int N=5e5+9;
ll st1[20][N];
ll st2[20][N];
ll a[N];
ll askmax(int l,int r)
{
	int i=__lg(r-l+1);
	return max(st1[i][l],st1[i][r-(1<<i)+1]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	F(i,1,n)cin>>a[i];
	F(i,1,n)a[i]+=a[i-1];
	F(i,1,n)st1[0][i]=a[i];
	F(i,1,n)st2[0][i]=a[i];
	F(i,1,__lg(n))F(j,1,n-(1<<i)+1)st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
	F(i,1,__lg(n))F(j,1,n-(1<<i)+1)st2[i][j]=min(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		unsigned ll res=0;
		F(i,1,n)
		{
			ll ans=-1e18;
			F(c,max(0,i-r),min(n-l,i-1))
			{
				ans=max(ans,askmax(max(i,c+l),min(n,c+r))-a[c]);
			}
			res^=((unsigned ll)ans)*i;
		}
		cout<<res<<'\n';
	}
	return 0;
}
