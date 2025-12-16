#include<iostream>
#define int long long
using namespace std;
int a[50005],n,sum[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		int mx;
		for(int i=1;i<=n;i++){
			mx=-1000000000000000000;
			for(int len=l;len<=r;len++){
				for(int j=max((long long)1,i-len+1);j<=min(n,i+len-1);j++){
					int k=j+len-1;
					if(sum[k]-sum[j-1]>mx) mx=sum[k]-sum[j-1];
				}
			}
			ans^=i*mx;
		}
		cout<<ans<<endl;
	}
	return 0;
}
