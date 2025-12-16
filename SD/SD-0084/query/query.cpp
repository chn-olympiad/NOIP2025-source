#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int sum[N],a[N],suf[N],ans[N];
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		
	}
	for(int i=1;i<=n*5;i++) sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n+1;j++) suf[j]=-1e18; 
			for(int j=r;j>=l;j--){
				int t=i+j-1;
//				cout<<t<<"*  ";
				suf[j]=max(suf[j+1],sum[t]-sum[i-1]);
			}
			for(int j=i+r-1;j>=i;j--){
				int id=j-i+1;
				if(j<i+l-1) id=l;
//				if(i==1) cout<<suf[id]<<" ";
				ans[j]=max(ans[j],suf[id]);
			}
		}
//		cout<<"\n";
		unsigned long long as=0;
		for(int i=1;i<=n;i++){
//			cout<<ans[i]<<" ";
			as^=(1ull*i*ans[i]);
		}
		for(int i=1;i<=n+1;i++) ans[i]=suf[i]=-1e18;
		cout<<as<<"\n";
	}
	return 0;
}
//4
//2 4 -5 1
//3
//1 2
//3 4
//1 4

