#include <bits/stdc++.h>
using namespace std;
long long ans;
long long n,q,a[50010],L,R;
long long d[50010],k[50010];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;++i) cin>>a[i];
	for (int i=1;i<=n;++i) d[i]=d[i-1]+a[i];
	cin>>q;
	while (q--){
		cin>>L>>R;
		for (int i=1;i<=n;++i){
			for (int len=L;len<=R;++len){
				for (int j=(i-len+1,1);j<=i&&j+len-1<=n;++j) k[i]=max(k[i],d[j+len-1]-d[j-1]);
			}
		}
		for (int i=1;i<=n;++i) cout<<k[i]<<' ';		
		ans=k[1];
		for (int i=2;i<=n;++i) ans=(ans^(i*k[i]));
		cout<<ans<<'\n';
	}
	return 0;
}
