#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int n,a[3030],q,sum[3030],ans[3030],ansk;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int t=1,l,r;t<=q;t++){
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			ans[i]=-3284957923459;
		}
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n;i++){
				for(int j=max((int)0,i-len+1);j<=min(j+len-1,i);j++){
					if(j+len-1>n){
						continue;
					}
					if(ans[i]==(int)-3284957923459){
						ans[i]=sum[min(j+len-1,n)]-sum[j-1];
					}
					ans[i]=max(ans[i],sum[j+len-1]-sum[j-1]);
				}
			}
		}
		ansk=0;
		for(int i=1;i<=n;i++){
			ansk=ansk^(i*ans[i]);
		}
		cout<<ansk<<'\n';
	}
	return 0;
}

