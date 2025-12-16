#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
int a[N],s[N],n,q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		int L,R;
		scanf("%lld%lld",&L,&R);
		int ans[N],out=0;
		for(int i=1;i<=n;i++) ans[i]=0;
		for(int i=1;i<=n;i++)
		 for(int j=i+L-1;j<=min(n,i+R-1);j++)
		  for(int k=i;k<=j;k++) ans[k]=max(ans[k],s[j]-s[i-1]);
		for(int i=1;i<=n;i++) out^=(ans[i]*i);
		printf("%lld\n",out);
	}
	return 0;
} 
