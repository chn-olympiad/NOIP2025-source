#include<bits/stdc++.h>
using namespace std;
const long long mod=1<<64;
long long n,a[50005],q,L,R,pre[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) pre[i]=(pre[i-1]+a[i]+mod)%mod;
	cin>>q;
	while(q--){
		cin>>L>>R;
		long long ans=0;
		for(int i=1;i<=n;i++){
			long long res=0;
			for(int len=L;len<=R;len++){
				for(int l=max(1,i-len+1);l+len-1<=n&&l<=i;l++){
					res=max((pre[l+len-1]-pre[l-1]+mod)%mod,ans);
				}
			}
			ans^=(res*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
