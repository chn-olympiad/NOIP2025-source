#include<bits/stdc++.h>
using namespace std;
#define int long long
int n;
int a[50005],sum[50005];
int q;
int x,y;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>x>>y;
		__int128 ans=0;
		for(int i=1;i<=n;i++){
			__int128 mx=-1e18,er=(1<<64);
			for(int l=1;l<=i;l++){
				for(int r=max(i,x+l-1);r<=n;r++){
					if(r-l+1>y)break;
					mx=max(mx,(__int128)(sum[r]-sum[l-1]));
				}
			}
			ans=ans^(i*((mx+er)%er)%er);
		}
		int kl=(long long)ans;
		cout<<kl<<'\n';
	}
	return 0;
}
