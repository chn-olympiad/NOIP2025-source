#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[40005],sum[40005];
queue<int> q;
void write(unsigned long long k){
	if(0<=k&&k<10){
		putchar(k+48);
		return ;
	}
	write(k/10);
	putchar(48+k%10);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,l,r;
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",a+i);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		int ans;
		unsigned long long who=0;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++){
			ans=-1000000000000;
			for(int j=l;j<=r&&i+j-1<=n;j++){
				ans=max(ans,sum[i+j-1]-sum[i-1]);
			}
			who^=(unsigned long long)(ans)*i;
		}
		write(who);
	}
	return 0;
}
