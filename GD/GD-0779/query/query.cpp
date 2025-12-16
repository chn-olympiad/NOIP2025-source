#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
typedef unsigned long long ll;
int n;
ll a[N],sum[N],k[N];
int q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		for(int len=L;len<=R;len++){
			for(int l=1;l<=n-len+1;l++){
				int r=l+len-1;
				for(int i=l;i<=r;i++){
					k[i]=max(k[i],sum[r]-sum[l-1]);
				}
			}
		}
		ll ans=0;
		for(ll i=1;i<=n;i++){
			ans=(ans^(i*k[i]));
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
