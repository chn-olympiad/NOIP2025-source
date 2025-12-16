#include<bits/stdc++.h>
using namespace std;
long long n,q,a[50010],anss[50010],ans[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i = 1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q);
	while(q--){
		long long l,r;
		scanf("%lld %lld",&l,&r);
		for(int j = 1;j<=n;j++) anss[j] = -1e18;	
		for(int i = 1;i<=n;i++){
			long long sum = 0;
			for(int j = 1;j<=n;j++) ans[j] = -1e18;
			for(int j = 1;j<=r;j++){
				if(i+j-1>n) break;
				sum+=a[i+j-1];
				if(j>=l) ans[i+j-1] = max(ans[i+j-1],sum); 
			}
			for(int j = r-1;j>=1;j--){
				ans[i+j-1] = max(ans[i+j-1],ans[i+j]);
			}
			for(int j = 1;j<=r;j++) anss[i+j-1] = max(anss[i+j-1],ans[i+j-1]); 
		}
		unsigned long long c = 0;
		for(int i = 1;i<=n;i++){
			c^=(unsigned long long)(i*anss[i]);
		}
		cout<<c<<endl;
	}
	return 0;
}
