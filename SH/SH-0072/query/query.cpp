#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll unsigned long long
const int N=5e4+9;
int n,q,a[N],f[N][39],mx[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	__int128 md=1;
	for(int i=1;i<=64;i++) md*=2;
	while(q--){
		int l,r;cin>>l>>r;
		for(int i=1;i<=n;i++) mx[i]=-1e18;
		for(int i=l;i<=r;i++)for(int j=1;j+i-1<=n;j++)for(int k=j;k<=j+i-1;k++) mx[k]=max(mx[k],a[j+i-1]-a[j-1]);
		ll ans=0;
		for(int i=1;i<=n;i++){
			if(mx[i]>=0) ans^=(i*mx[i]);
			else{
				__int128 tmp=md-i*(-mx[i]);
				ans^=(ll)tmp;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

