#include<bits/stdc++.h>
using namespace std;
int a[50010];
long long sum[50010],k[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		unsigned long long ans=0;
		memset(k,0x80,sizeof(k));
		cin>>l>>r;
		for(int len=l;len<=r;len++)
			for(int i=1;i+len-1<=n;i++)
				for(int j=1;j<=i+len-1;j++)
					k[j]=max(k[j],sum[i+len-1]-sum[i-1]);
		for(int i=1;i<=n;i++)
			cout<<(unsigned long long)(k[i]*i)<<' ';
		cout<<ans<<endl;
	}
	return 0;
}
