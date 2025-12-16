#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=5e4+10,mod=998244353;

int n,q,a[N],ql,qr,ans[N];

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin); freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>ql>>qr;
		for(int j=1;j<=n;j++) ans[j]=-1e18;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(r-l+1>=ql&&r-l+1<=qr){
					ans[l]=max(ans[l],a[r]-a[l-1]);
					ans[r]=max(ans[r],a[r]-a[l-1]);
				}
			}
		}
//		for(int i=1;i<=n;i++) cout<<ans[i]<<" ";
		int sum=ans[1]%mod;
		for(int i=2;i<=n;i++){
			sum^=(i*ans[i]%mod);
		}
		cout<<sum<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/