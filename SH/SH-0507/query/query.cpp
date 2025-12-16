#include<bits/stdc++.h>
using namespace std;

#define lc i<<1
#define rc (i<<1)+1

const int N=5e4+5;
long long n,q;
long long sum[N];
long long a[N];
long long res[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			res[i]=LONG_LONG_MIN;
		}
		unsigned long long ans=0;
		for(int len=l;len<=r;len++){
			for(int i=1;i+len-1<=n;i++){
				long long tmp=sum[i+len-1]-sum[i-1];
				for(int j=i;j<=i+len-1;j++){
					res[j]=max(res[j],tmp);
				}
			}
		}
		for(int i=1;i<=n;i++){
			ans^=(res[i]*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
