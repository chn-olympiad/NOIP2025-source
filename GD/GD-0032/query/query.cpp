#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using PII=pair<int,int>;
using VI=vector<int>;
#define PB emplace_back
#define PPB pop_back
#define fi first
#define se second
#define MP make_pair
#define ALL(x) x.begin(),x.end()
#define endl '\n'

using ull=unsigned long long;
const int N=50005,Q=1026,L=16;
int n,q,ql[Q],qr[Q];
ll a[N];

struct ST
{
	ll f[L][N];
	void init(ll *arr,int n)
	{
		for(int i=n;i;i--)
		{
			f[0][i]=arr[i];
			for(int j=1;j<L;j++)f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]);
		}
	}
	ll qry(int l,int r)
	{
		int t=__lg(r-l+1);
		return max(f[t][l],f[t][r-(1<<t)+1]);
	}
};

namespace NR
{
ll ans[514][N];
ll d[N];
ST st;
void solve(int R)
{
	vector<vector<ll>> fs(n+1,vector<ll>(R+1));
	for(int i=1;i<=R;i++)
	{
		for(int j=1;j<=n-i+1;j++)d[j]=a[j+i-1]-a[j-1];
		st.init(d,n-i+1);
		for(int j=1;j<=n;j++)
			fs[j][i]=st.qry(max(1,j-i+1),min(j,n-i+1));
	}
	for(int i=1;i<=n;i++)
	{
		st.init(fs[i].data(),R);
		for(int j=1;j<=q;j++)ans[j][i]=st.qry(ql[j],qr[j]);
	}
	for(int i=1;i<=q;i++)
	{
		ull Ans=0;
		for(int j=1;j<=n;j++)Ans^=ull(j*ans[i][j]);
		cout<<Ans<<endl;
	}
}
}
namespace L_EQ_R
{
ll d[N];
int p[N];
void solve()
{
	for(int i=1;i<=q;i++)
	{
		for(int j=1;j<=n-ql[i]+1;j++)d[j]=a[j+ql[i]-1]-a[j-1];
		ull Ans=0;
		for(int j=1,H=1,T=0;j<=n;j++)
		{
			if(j<=n-ql[i]+1)
			{
				while(H<=T&&d[p[T]]<d[j])T--;
				p[++T]=j;
			}
			while(p[H]<=j-ql[i])H++;
			Ans^=ull(j*d[p[H]]);
		}
		cout<<Ans<<endl;
	}
}
}

int main()
{
#ifndef LOCAL
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
	ios::sync_with_stdio(0),cin.tie(0);

	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];

	cin>>q;
	for(int i=1;i<=q;i++)cin>>ql[i]>>qr[i];

	int mxr=*max_element(qr+1,qr+q+1);
	if(1ll*n*mxr<=10'000'000)return NR::solve(mxr),0;
	bool l_eq_r=1;
	for(int i=1;i<=q;i++)l_eq_r&=ql[i]==qr[i];
	if(l_eq_r)L_EQ_R::solve();

	return 0;
}