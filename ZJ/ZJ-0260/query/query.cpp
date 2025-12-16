#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int n,q,a[50055],sum[50055];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R,maxn=INT_MIN,ans=1;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			for(int l=L;l<=R;l++){
				for(int j=max(1ull,i-l+1);j<=i;j++){
					maxn=max(maxn,sum[j+l-1]-sum[j-1]);
				}
			}
			if(i==1){
				ans=maxn;
			}
			else{
				ans=ans^(i*maxn);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}