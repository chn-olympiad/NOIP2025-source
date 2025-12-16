#include<bits/stdc++.h>
using namespace std;
int n,a[100011],sum=INT_MAX;
long long m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	a[0]=0;
	for(int i=1;i<=n;i++){
		int y;
		scanf("%d%d",&a[i],&y);
		sum=min(sum,a[i]+y);
	}
	sort(a+1,a+1+n);
	long long s=0,ans=0;
	for(int i=0;i<=n;i++){
		s+=a[i];
		if(m<s)break;
		ans=max(ans,i+(m-s)/sum*2ll);
	}
	printf("%lld\n",ans);
	return 0;
}
