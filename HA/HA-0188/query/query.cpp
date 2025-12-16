#include <bits/stdc++.h>
using namespace std;
const int N=1e6+7;
int n,q,a[N],sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;(i+l-1)<=n;i++){
			ans=ans^(i*(sum[i-l-1]-sum[i-1]));
		} 
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
