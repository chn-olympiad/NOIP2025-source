#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long ans,tans,tmp;
int ji[100005],o[100005];
long long sum[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int cj,co;
		scanf("%d%d",&cj,&co);
		ji[i]=cj;
		o[i]=cj+co;
	}
	sort(ji+1,ji+1+n);
	sort(o+1,o+1+n);
	int ou=o[1];
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+ji[i];
	}
	for(int i=0;i<=n;i++){
		tans=1ll*i;
		tmp=m;
		tmp-=sum[i];
		tans=tans+((tmp/(1ll*ou))*2);
		ans=max(ans,tans);
	}
	printf("%lld",ans);
	return 0;
}
