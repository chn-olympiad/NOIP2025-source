#include <bits/stdc++.h>
using namespace std;
int t,n,m,a[50005],sum[50005],x,y;
unsigned long long ans;
int main() {
	ios::sync_with_stdio(false); 
	cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],ans+=a[i]*i;
    for(int i=1;i<=m;i++){
    	cin>>x>>y;
    	cout<<ans<<'\n';
	}
	return 0;
}
