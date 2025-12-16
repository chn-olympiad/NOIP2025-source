#include<bits/stdc++.h>
#define int long long
#define lo long long
using namespace std;
int n,a[50005],q,k[50005],sum[50005];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) k[i]=-1e18;
		for(int i=1;i<=n-l+1;i++){
			int maxn=-1e18;
			for(int j=min(n,i+r-1);j>=i+l-1;j--){
				maxn=max(maxn,sum[j]-sum[i-1]),k[j]=max(k[j],maxn);
			}
			for(int j=i;j<=i+l-1;j++) k[j]=max(k[j],maxn);
		}
		__int128 ans=0;
		for(int i=1;i<=n;i++){
			unsigned lo p=i*k[i];
			ans^=p;
		}
		int flag=0;
		if(ans<0) flag=1;
		int di[105],cnt=0;
		while(ans) di[++cnt]=ans%10,ans/=10;
		if(flag) cout<<"-";
		for(int i=cnt;i;i--) cout<<di[i];
		cout<<endl;
	}
	return 0;
}
