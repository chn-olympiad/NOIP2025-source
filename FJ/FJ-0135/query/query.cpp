#include <bits/stdc++.h>
using namespace std;
int n,a[1000001],k[1000001];
void solve()
{
	int lj,rj;
	cin >> lj >> rj;
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			int num=0;
			if(!(lj <= r-l+1&&r-l+1 <= rj)) continue;
			for(int i=l;i<=r;i++) num += a[i];
			for(int i=l;i<=r;i++) k[i]=max(k[i],num);
		}
	}
	long long ans=0ll;
	for(int i=1;i<=n;i++)
	{
		ans = ans^((i*k[i])%(long long)(pow(2,64)));
	}
	cout << ans << endl;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++) cin >> a[i];
	int q;
	cin >> q;
	while(q--) solve();
	return 0;
}
