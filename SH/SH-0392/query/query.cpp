#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll M=998244353;
ll n,q,a[50009];
namespace BF{
	ll l,r,sum[50009],mx[3009][3009];
	ull ans;
	void solve(){
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				mx[i][j]=-1e17;
			}
			mx[i][i]=a[i];
			for(int j=i+1;j<=n;j++){
				mx[i][j]=max(mx[i][j-1],sum[j]-sum[i-1]);
			}
		}
		while(q--){
			ans=0;
			cin>>l>>r;
			for(ll i=1;i<=n;i++){
				ll now=-1e17;
				for(ll k=max(i-r+1,1ll);k<=i;k++){
					if(k+l-1>n) continue;
					ll nl=max(i,k+l-1),nr=min(k+r-1,n);
					now=max(now,sum[nl-1]-sum[k-1]+mx[nl][nr]);
				}
//				cout<<now<<' ';
				now*=i;
				ans^=now;
			}
			cout<<ans<<endl;
		}	
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	BF::solve();
	return 0;
}
