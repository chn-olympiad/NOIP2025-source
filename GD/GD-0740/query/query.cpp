#include<bits/stdc++.h>
using namespace std;
#define int long long 
int n;
const int N=5e4+10;
const unsigned long long mod=pow(2,64);
int a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	int q;cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		unsigned ans=0;
		for(int i=1;i<=n;i++){
			int k=-0x3f3f3f3f;
			for(int j=L;j<=R;j++){
				for(int l=1;l+j-1<=n;l++){
					int r=l+j-1;
					if(i>=l&&i<=r){
						k=max(k,a[r]-a[l-1]);			
					}
				}
			}
			ans=ans^(i*k%mod);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

