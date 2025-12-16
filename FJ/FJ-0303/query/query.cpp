#include<bits/stdc++.h>
using namespace std;
int n;
long long a[50005],sum[50005],k[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q>0){
		memset(k,-0x3f,sizeof(k));
		q--;
		int l,r;
		cin>>l>>r;
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n-len+1;i++){
				int j=i+len-1;
				long long x=sum[j]-sum[i-1];
				for(int kk=i;kk<=j;kk++)k[kk]=max(k[kk],x);
			}
		}
		size_t ans=0;
		for(int i=1;i<=n;i++)ans^=k[i]*i;	
		cout<<ans<<endl;
	}
	return 0;
}


