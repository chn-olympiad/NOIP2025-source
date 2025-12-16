#include<bits/stdc++.h>
using namespace std;
int Mod=998244353;
long long tpow(int n){
	long long ret=1;
	for(int i=0;i<n;i++){
		ret*=2;
		ret%=Mod;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		vector<int> a(n);
		bool isA=true;
		for(int i=0;i<n;i++){
			scanf("%d",&a[i]);
			if(i!=0 && a[i]!=a[i-1])	isA=false;
		}
		if(isA){
			printf("%lld\n",tpow(n));
		}
		sort(a.begin(),a.end(),greater<int>());
		if(double(a[0]/2*1.0)>=a[1])	printf("%lld\n",tpow(n-1));
		else printf("%lld\n",tpow(n-2));
	}
	return 0;
} 
