#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e4+5;
int n,q;
int a[N];
long long sum[N];
unsigned long long ans,k;
long long t;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		ans=0;
		for(int j=1;j<=n;j++){
			t=-9999999999999999;
			for(int len=l;len<=r;len++)
			for(int s=max(1,j-len+1);s+len-1<=n&&s<=j;s++) t=max(t,sum[s+len-1]-sum[s-1]);
			k=t;
			ans^=j*k;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
