#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define dbg(x) cout<<#x<<'='<<x<<endl;
#define ll long long
int a[50010];
ll sum[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			ll mx=-1e18;
			for(int l=j;l>=1;l--){
				for(int r=l+L-1;r<=l+R-1;r++){
					if(r>=j)mx=max(mx,sum[r]-sum[l-1]);
				}
			}
			ans=ans^(unsigned long long)(1ll*j*mx);
		}
		cout<<ans<<endl;
	}
	return 0;
}
