#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int maxn=1e5+114;
long long ans,mnn=1e14,nmber,nas;
long long n,m;
long long a[maxn],b[maxn];
bool now[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		if(mnn>a[i]+b[i]){
			mnn=a[i]+b[i];
			nmber=i;
		}
	}
	sort(a+1,a+n+1);
	for(int i=2;i<=n;i+=2){
		if(a[i]+a[i-1]<mnn){
			m-=(a[i]+a[i-1]);
			nas+=2;
			now[i]=now[i-1]=true;
		}
	}
	ans=(m/mnn)*2;
	for(int i=1;i<=n;i++){
		if(!now[i]){
			if(m>a[i]) ans=max(ans,((m-a[i])/mnn)*2+1);
		}
		else if(m>b[i]) ans=max(ans,((m-b[i])/mnn)*2+1);
	}
	printf("%lld",ans+nas);
	return 0;
}
