#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define ull unsigned long long 
const int N=5e4+7,INF=1e18;
int n,a[N],q,pre[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;ull ans=0;
		for(int i=1;i<=n;i++){
			int mx=-INF;
			for(int len=L;len<=R;len++){
				for(int l=max(1ll,i-len+1);l<=i&&l+len-1<=n;l++){
					int r=l+len-1;
					int s=pre[r]-pre[l-1];
					mx=max(mx,s);
				}
			}
			if(mx<0){
				ull tmp=mx+(1ull<<64);
				ans^=(1ull*i*tmp);
			}
			else ans^=(1ull*i*mx);
		}
		cout<<ans<<"\n";
	}
	return 0;
}