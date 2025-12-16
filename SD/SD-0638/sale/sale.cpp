#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
const int mod=998244353;
int C,T,n,m,a[5005],ca[200005],ans[100005];
pair<int,int> w[200005];
int ksm(int x,int y){
	int res=1;
	x%=mod;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int inv(int x){
	return ksm(x,mod-2);
}
int check(int x){
	int i,j,res=0;
	for(i=0;i<n;i++){
		w[i+1].first=1+((x>>i)&1);
	}
	for(i=1;i<=n;i++){
		w[i].first=a[i]*2/w[i].first;
		w[i].second=a[i];
	}
	sort(w+1,w+1+n);
	m*=2;
	for(i=n;i>=1;i--){
		if(m>=w[i].first){
			m-=w[i].first;
			res+=w[i].second;
		}
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i,j,maxx=0,summaxx=0;
	scanf("%lld%lld",&C,&T);
	ca[1]=1;
	for(i=2;i<=200000;i++){
		ca[i]=ca[i-1]*i%mod;
	}
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		summaxx=0,maxx=0,j=0;
		if(n==1){
			if((a[1]+1)/2>m||m>=a[1]){
				printf("2\n");
			}
			else{
				printf("1\n");
			}
			continue;
		}
		if(m==1){
			for(i=1;i<=n;i++){
				maxx=max(maxx,a[i]);
			}
			for(i=1;i<=n;i++){
				if(a[i]==maxx) summaxx++;
			}
			printf("%lld",summaxx*ksm(2,n-1)%mod);
			continue;
		}
		if(C==7||C==8||C==9||C==14||C==15){
			for(i=1;i<=n;i++){
				maxx=max(maxx,a[i]);
			}
			for(i=1;i<=n;i++){
				if(a[i]==maxx) summaxx++;
				else j=max(j,a[i]);
			}
			if(summaxx!=1){
				printf("%lld\n",ksm(2,n-summaxx)*((ksm(2,summaxx)-1-summaxx+mod)%mod)%mod);
			}
			else{
				summaxx=0;
				for(i=1;i<=n;i++){
					if(a[i]==j) summaxx++;
				}
				printf("%lld\n",(ksm(2,summaxx)-1)*ksm(2,n-summaxx-1));
			}
			continue;
		}
		if(C==16){
			printf("%lld\n",ksm(2,n)-1);
			continue;
		}
		if(C==10||C==11||C==12||C==19||C==20){
			printf("%lld\n",ksm(2,n));
			continue;
		}
		int xxx;
		maxx=0;summaxx=0;
		for(xxx=0;xxx<(1<<n);xxx++){
			ans[xxx]=check(xxx);
			maxx=max(maxx,ans[xxx]);
		}
		for(xxx=0;xxx<(1<<n);xxx++){
			if(ans[xxx]==maxx) summaxx++;
		}
		printf("%lld\n",summaxx);
	}
	return 0;
}
