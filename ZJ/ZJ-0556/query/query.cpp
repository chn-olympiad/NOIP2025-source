#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100005
int n,q,a[N],sum[N];
int max(int x,int y){
	return x>y?x:y;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int ql,qr;cin>>ql>>qr;
		if(ql==qr){
			unsigned long long ans=0;
			for(int i=1;i<=n;i++){
				int res=-1e18;
				for(int l=max(1,i-ql+1);l<=i;l++){
					int r=l+ql-1;
					res=max(res,sum[r]-sum[l-1]);
				}
				ans^=(i*res);
			}
			cout<<ans<<"\n";
			continue;
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int res=-1e18;
			for(int l=max(1,i-qr+1);l<=i;l++){
				for(int r=min(n,l+ql-1);r<=min(n,l+qr-1);r++){
					if(r<i)continue;
					res=max(res,sum[r]-sum[l-1]);
				}
			}
			ans^=(i*res);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
