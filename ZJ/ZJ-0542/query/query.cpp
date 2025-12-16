#include<bits/stdc++.h>
using namespace std;
int n,q,a[50005];
long long sum[50005],tree[12005];
unsigned long long ans;
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid (l+r>>1)
void build(int op,int p,int l,int r)
{
	if(l == r)
	{
		tree[p] = sum[op+l-1]-sum[op-1];
		return;
	}
	build(op,ls(p),l,mid);
	build(op,rs(p),mid+1,r);
	tree[p] = max(tree[ls(p)],tree[rs(p)]);
}
long long query(int p,int l,int r,int L,int R)
{
	if(l > R or r < L) return -1e18;
	if(l == r)
	{
		return tree[p];
	}
	return max(query(ls(p),l,mid,L,R),query(rs(p),mid+1,r,L,R));
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n;
	for(int i(1);i <= n;++i)
	{
		cin >> a[i];
		sum[i] = sum[i-1]+a[i];
	}
	cin >> q;
	for(int j(1),L,R;j <= q;++j)
	{
		cin >> L >> R;
		ans = 0;
		for(int i(1);i <= n;++i)
		{
			build(i,1,1,n-i+1);
			long long k(-1e18);
			for(int z(1);z <= i;++z)
			{
				if(i-z+1 < L) continue;
				k = max(k,sum[i]-sum[z]+query(1,1,n-i+1,max(L-i+z,1),min(R-i+z,n-i+1)));
			}
			ans ^= 1ull*i*k;
		}
		cout << ans << "\n";
	}
}
