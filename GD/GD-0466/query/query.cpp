#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int n,a[N],Q;
long long sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;++i){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>Q;
	int L,R;
	while(Q--){
		cin>>L>>R;
		long long ans=0;
		for(int i = 1 ; i <= n; ++i){
			long long maxx=0;
			for(int l = 1 ; l+R-1 <= n ; ++l){
				for(int r=l+L-1 ; r<=min(l+R-1,n) ; ++r){
					maxx=max(maxx,sum[r]-sum[l-1]);
				}
			}
			ans=ans^(i*maxx);
		}
		cout<<ans<<endl;
	}
	return 0;
}
