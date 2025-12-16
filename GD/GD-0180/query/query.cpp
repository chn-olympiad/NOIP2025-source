#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=200010;
int n,q,l,r;
LL sum,a[N],s[N],as[N];
unsigned long long tmp;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&l,&r),tmp=0;
		for(int i=0;i<=n+1;i++)as[i]=-1e17;
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=i+r-1;j++){
				sum=s[j]-s[i-1];
				for(int k=i;k<=j;k++)as[k]=max(as[k],sum);
			}
		}
		for(int i=1;i<=n;i++){
			tmp^=(unsigned long long)(i)*(unsigned long long)(as[i]);
		}
		printf("%llu\n",tmp);
	}
	return 0;
}
