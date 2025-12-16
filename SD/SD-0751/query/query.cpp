#include<iostream>
#include<cstring>
using namespace std;
const int N=5e4+5;
int n,q,a[N];
long long sum[N],res[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)	cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++)	res[i]=-1e18;
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=i+r-1;j++){
				for(int k=i;k<=j;k++)	res[k]=max(res[k],sum[j]-sum[i-1]);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)	ans^=(i*res[i]);
		cout<<ans<<"\n"; 
	}
	return 0;
}
