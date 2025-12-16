#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1<<64;
int n,a[100005],q,k[100005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			k[i]=a[i];
		}
		int ans=1;
		for(int i=1;i<=n;i++){
			ans=ans^((i*k[i])%mod);
		}
		cout<<ans<<"\n";
	}
}
