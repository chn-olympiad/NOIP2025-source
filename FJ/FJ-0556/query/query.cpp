#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[1000001],sum[1000001];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,m;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>m;
	for(int i=1;i<=m;i++){
		int l,r,ans=0;
		cin>>l>>r;
		cout<<ans<<'\n';
	}
}

