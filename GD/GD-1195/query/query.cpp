#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int N=50010;
int n;
ll s[N];
ll ans[N];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for (int i=1;i<=n;i++) cin >> s[i], s[i]+=s[i-1];
	
	int Q; cin >> Q;
	while (Q--)
	{
		int llen, rlen; cin >> llen >> rlen;
		for (int i=1;i<=n;i++) ans[i]=-1e18;
		for (int r=1;r<=n;r++)
		{
			int l1=max(1,r-rlen+1), l2=r-llen+1; ll mxs=-1e18;
			for (int i=l1;i<=l2;i++)
			{
				mxs=max(mxs,s[r]-s[i-1]);
				ans[i]=max(ans[i],mxs);
			}
			for (int i=l2+1;i<=r;i++) ans[i]=max(ans[i],mxs);
		}
		ull Ans=0;
		for (int i=1;i<=n;i++) 
		{
			Ans^=(ull)ans[i]*i;
			//cout << i << " " << ans[i] << "\n";
		}
		cout << Ans << "\n"; 
	}
	
	return 0;
}

/*

4
2 4 -5 1
3
1 2
3 4
1 4

*/
