#include<bits/stdc++.h>
using namespace std;
long long n,m,num=2147483647,a[100005],b[100005],l=1,ans,t;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		num=min(a[i]+b[i],num);
	}
	sort(a+1,a+n+1);
	while(l<n){
		if(a[l]+a[l+1]<num){
			ans+=2;
			m-=a[l]+a[l+1];
			//printf("%lld %lld\n",a[l],a[l+1]);
			l+=2;
		}else break;
	}
	t=m/num;
	ans+=t*2;
	m-=t*num;
	if(l<=n&&m>=a[l])ans++;
	else if(m+a[l-1]>=num)ans++;
	//printf("%lld\n%lld\n%lld\n",m,a[l],num);
	printf("%lld",ans);
	return 0;
}
