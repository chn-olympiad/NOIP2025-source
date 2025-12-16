#include <bits/stdc++.h>
#define ll long long

using namespace std;
const int N=5e3,M=1e4;
const ll mod=998244353;
int n,m;
bool flag=1;
ll a[N+5];
ll ans;
void solve1(){
	ans=1;
	for(int i=1;i<=n;i++)
		ans=ans*2%mod;
	printf("%lld\n",ans);
}
void solve2(){
	sort(a+1,a+1+n);
	
}
void solve3(){
	sort(a+1,a+1+n);
	ans=1;
	for(int i=1;i<=n;i++)
		ans=ans*2%mod;
	int f=0;
	for(int i=2;i<=n;i++){
		if(a[1]*2>a[i]&&a[1]!=a[i]){
			f=1;
			break;
		}
	}
	ans-=f;
	ans=(ans+mod)%mod;
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		flag=1;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(i>1&&a[i]!=a[i-1]) flag=0;
		}
		if(flag||m==2*n-1){
			solve1();
			continue;
		}
		if(m==2*n-2){
			solve3();
			continue;
		}
		if(n==1){
			printf("%lld\n",2);
			continue;
		}
		if(n==2){
			if(a[1]>a[2]) swap(a[1],a[2]);
			if(m==1) printf("%lld\n",3);
			if(m==2||m==3&&2*a[1]>a[2]) printf("%lld\n",3);
			else if(m>=3) printf("%lld\n",4);
			continue;
		}
		if(m==2){
			solve2();
			continue;
		}
	}
	
	return 0;
}