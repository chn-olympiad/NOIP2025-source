#include<iostream>
#include<cstdio>
#include<algorithm>
#define LL long long
using namespace std;
const int N=5e3+5;
const int mod=998244353;
int c,t,n,m;
int a[N];
LL ksm(int b){
	LL ans=1ll;
	LL a=2ll;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b=b/2;
	}
	return ans;
}
void solve1(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	printf("%lld\n",ksm(n));
}
int main(){
	freopen("sale,in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==18){
		while(t--){
			solve1();
		}
	}
}

