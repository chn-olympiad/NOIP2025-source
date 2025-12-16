#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.in","w",stdout);
	int n,a[100010],sum[100010]={0};
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	int mod=pow(2,64);
	cin>>q;
	for(int ss=1;ss<=q;ss++){
		int L,R,ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			int ans2=a[i];
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					int ll=r-l+1;
					if(ll>R||ll<L) continue;
					ans2=max(ans2,sum[r]-sum[l-1]);
				}
			}
			ans2=i*ans2+mod;
			ans=ans^(ans2%mod);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
