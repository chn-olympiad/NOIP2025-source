#include <iostream>
#define int long long
#define ull unsigned long long

using namespace std;

const int N=3010,inf=1e18;

int n,a[N],q,f[N][N],s[N];

signed main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for (int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while (q--){
		int l,r;
		cin>>l>>r;
		for (int i=1;i<=n;i++)
			for (int j=i;j<=n;j++)
				f[i][j]=j-i+1>=l&&j-i+1<=r?s[j]-s[i-1]:-inf;
		for (int i=1;i<=n;i++)
			for (int j=n;j>=i;j--)
				{
					if (j<n) f[i][j]=max(f[i][j],f[i][j+1]);
					if (i>1) f[i][j]=max(f[i][j],f[i-1][j]);
				}
		ull ans=0;
		for (int i=1;i<=n;i++)
			ans^=i*f[i][i];
		cout<<ans<<"\n";
	}
	return 0;
}
