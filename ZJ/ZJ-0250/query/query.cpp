#include<bits/stdc++.h>
using namespace std;
int n,a[50050],q,l,r,sum[50050];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		unsigned long long ans=0;
		for(int k=1;k<=n;k++){
			int maxn=-1e9;
			for(int j=l;j<=r;j++){
				for(int t=max(1,k-j+1);t<=k;t++){
					maxn=max(maxn,sum[t+j-1]-sum[t-1]);
				}
			}
			ans^=((unsigned long long)k*maxn);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
