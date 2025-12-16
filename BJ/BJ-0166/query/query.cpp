//Calm down.
//Think TWICE, code ONCE.
#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef unsigned long long ull;

const int N=5e4+233;
int n,q;
ll a[N];
ll mn[N][16],lg[N];
ll ans[N];
inline ll qry(int l,int r)
{
	int k=lg[r-l+1];
	return min(mn[l][k],mn[r-(1<<k)+1][k]);
}
inline void force()
{
	while (q--)
	{
		int ql,qr;
		cin>>ql>>qr;
		for (int i=1;i<=n;i++)
		{
			for (int r=i;r<=i+qr-1&&r<=n;r++)
			{
				
			}
		}
	}
}

int main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1,x;i<=n;i++) cin>>x,a[i]=a[i-1]+x;
	for (int i=0;i<=n;i++) mn[i][0]=a[i];
	for (int j=1;j<16;j++)
		for (int i=0;i+(1<<j)-1<=n;i++)
			mn[i][j]=min(mn[i][j-1],mn[i+(1<<j-1)][j-1]);
	for (int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	cin>>q;
	if (q==1) return force(),0;
	while (q--)
	{
		int ql,qr;
		cin>>ql>>qr;
		multiset<ll> st;
		ull res=0;
		for (int i=1;i<=n;i++)
		{
			if (i+ql-1<=n) st.insert(a[i+ql-1]-a[i-1]);
			if (i-ql-1>=0) st.erase(st.find(a[i-1]-a[i-ql-1]));
			ull tt=*--st.end();
			tt*=i,res^=tt;
		}
		cout<<res<<endl;
	}

	return 0;
}
//noip2025 rp++
