#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
int n,a[N],sum[N],k[N],q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)k[i]=-1e18;
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				for(int i=l;i<=r;i++){
					k[i]=max(k[i],sum[r]-sum[l-1]);
				}
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++)ans=(ans^abs(k[i]*i));
		cout<<ans<<'\n'; 
	}
	return 0;
}

