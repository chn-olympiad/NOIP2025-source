#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=100010;
int n; ll m;
int w[N][2];
int buc[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	cin >> n >> m;
	for (int i=1;i<=n;i++) cin >> w[i][0] >> w[i][1];
	
	int mip=0;
	for (int i=1;i<=n;i++) if (!mip || w[i][0]+w[i][1]<w[mip][0]+w[mip][1]) mip=i;
	int s=w[mip][0]+w[mip][1]; 
	
	for (int i=1;i<=n;i++) buc[i]=w[i][0];
	sort(buc+1,buc+n+1);
	
	ll sum=0, ans=0;
	for (int i=0;i<=n;i++)
	{
		sum+=buc[i]; if (sum>m) break;
		ll res=(ll)i+(m-sum)/s*2;
		ans=max(ans,res);
	}
	cout << ans << "\n";
	
	return 0; 
}
