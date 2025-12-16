#include <bits/stdc++.h>
using namespace std;
long long n,m,mins=2000000000,minb=2000000000,maxa=0;
long long a[100005],b[100005],sum=0,su=0,ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		mins=min(mins,a[i]+b[i]);
		//printf("%lld",mins);
	}
	for(int i=1;i<=n;i++){
		if(a[i]*2<mins){
			sum+=a[i];
			ans++;
			minb=min(minb,b[i]);
			maxa=max(maxa,a[i]);
		}else{
			minb=min(minb,a[i]);
		}
		if(sum>m){
			ans--;
			break;
		}if(sum==m){
			break;
		}
	}
	if(sum>=m){
		printf("%lld",ans);
		return 0;
	}
	ans=ans+2*((m-sum)/mins);
	//printf("%lld",sum);
	if(((m-sum)%mins)>=min((mins-maxa),minb)){
		ans++;
		m=m-maxa+mins;
	}
	printf("%lld",ans);
	return 0;
}
