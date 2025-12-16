#include<bits/stdc++.h>
#define N 50005
using namespace std;
int n,q,a[N];
long long pre[N],ans[N];
unsigned long long tls;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",a+i),
		pre[i]=pre[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		int l,r;tls=0;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++) ans[i]=LLONG_MIN;
		for(int i=1;i<=n-l+1;i++)
			for(int j=i+l-1;j<=min(i+r-1,n);j++){
				long long sum=pre[j]-pre[i-1];
				for(int k=i;k<=j;k++)
					ans[k]=max(ans[k],sum);
			}
		for(int i=1;i<=n;i++)
			tls^=ans[i]*i;
		printf("%llu\n",tls);
	}
	return 0;
}
