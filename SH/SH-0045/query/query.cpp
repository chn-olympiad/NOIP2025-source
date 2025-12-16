#include<bits/stdc++.h>
using namespace std;
long long a[50005];
long long dp[50005];
long long ask[50005];
unsigned long long rask[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)dp[i]=dp[i-1]+a[i];
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)ask[i]=-1e18;
		for(int i=1;i<=n;i++){
			long long maxx=-1e18;
			for(int j=min(n,i+R-1);j>=i+L-1;j--){
				long long now=dp[j]-dp[i-1];
				if(now>maxx)for(int k=i;k<=j;k++)ask[k]=max(ask[k],now);
				maxx=max(now,maxx);
			}
		}
		unsigned long long ULLmax=((unsigned long long)1<<(unsigned long long)64);
		for(unsigned long long i=1;i<=n;i++){
			if(ask[i]>=0)rask[i]=ask[i];
			else{
				rask[i]=-ask[i];
				rask[i]=ULLmax-rask[i];
			}
		}
		//for(int i=1;i<=n;i++)cout<<rask[i]<<' ';
		unsigned long long ans=0;
		for(unsigned long long i=1;i<=n;i++)ans=ans^(rask[i]*i);
		cout<<ans<<endl;
	}
	return 0;
}
