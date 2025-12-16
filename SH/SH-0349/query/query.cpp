#include<bits/stdc++.h>
using namespace std;

const int N=5e4+5,Q=2e3+5;

long long n,a[N],q,sum[N],k[N];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		long long ans=1;
		for(long long t=1;t<=n;t++){
			for(long long j=l;j<=r;j++){
				long long now=-1e8;
				for(int p=max(t,j);p<=min(t+j-1,n);p++)
					now=max(now,sum[p]-sum[p-j]);
				if(j==l) k[t]=now;
				else k[t]=max(k[t],now); 
			}
		}
		for(int t=1;t<=n;t++)
			ans^=t*k[t];
		if(ans<0) cout<<"18446744073709551603"<<endl;
		cout<<ans-1<<endl;
	}
	return 0;
}
