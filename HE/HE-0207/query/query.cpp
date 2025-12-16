#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod (1<<64)
int n,q;
int a[100005];
int k[100005],sum[100005];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		int minn,maxx;
		cin>>minn>>maxx;
//		if(minn==maxx){
			for(int i=1;i<=minn+1;i++) sum[1]+=a[i];
			for(int i=2;i+minn<=n;i++){
				sum[i]=sum[i-1]-a[i-1]+a[i+minn];
				for(int j=i;j<=i+minn;j++){
					k[j]=max(k[j],sum[i]);
				}
			}
//		}
		int ans=0;
		ans=1*k[1];
		for(int i=2;i<=n;i++) ans^=(i*k[i]);
		cout<<ans<<"\n";
	}
	return 0;
}
