#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define int long long
int n,q;
int a[N],qz[N];
unsigned long long mod=pow(2,64);
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],qz[i]=qz[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		int ans=0;
		for(int i=1;i<=n;i++){
			int res=-1e18;
			for(int l=1;l<=i;l++){
				for(int r=max(i,L+l-1);r<=min(R+l-1,n);r++){
					if(L<=r-l+1&&r-l+1<=R){
						//if(i==3) cout<<qz[l-1]<<" "<<qz[r]<<"<-\n";
						res=max(res,qz[r]-qz[l-1]);
					}
				}
			}
			if(res<0) res=res+mod;
			ans=ans^((res*i)%mod);
		}	
		if(ans<0) cout<<ans+mod<<"\n";
		else cout<<ans<<"\n";
	}
	return 0;
} 


