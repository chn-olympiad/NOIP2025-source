#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e3+15;
int n,q;
int a[N];
int sum[N];
int f[N][N];
int L,R;
int ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ans=0;
		for(int i=1;i<=n;i++){
			int mx=0;
			for(int len=L;len<=R;len++){
				for(int l=max(1LL,i-len+1);l<=min(i,n-len+1);l++){
					int r=l+len-1;
					mx=max(mx,sum[r]-sum[l-1]);
				}
			}
			if(mx<0){
				mx=9223372036854775806+mx;
				mx+=2;
			}
			ans^=(i*mx);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
