#include<bits/stdc++.h>

using namespace std;

long long n,q,A[50005],sum[50005],L[10005],R[10005],maxn[3005][3005];
unsigned long long ans;
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>A[i],sum[i]=sum[i-1]+A[i];
	for(int i=1;i<=n;i++) {
		maxn[i][i]=sum[i];
		for(int j=i+1;j<=n;j++) maxn[i][j]=max(maxn[i][j-1],sum[j]);
	}
	cin>>q;
	while(q--) {
		long long L,R;
		cin>>L>>R,ans=0;
		for(long long i=1;i<=n;i++) {
			long long Maxn=-1e18;
			for(int j=1;j<=i;j++) if(max(i,L+j-1)<=min(n,R+j-1)) Maxn=max(Maxn,maxn[max(i,L+j-1)][min(n,R+j-1)]-sum[j-1]);
			ans^=(unsigned long long)i*Maxn;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
