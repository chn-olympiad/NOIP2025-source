#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
int a[50009];
int ans=0;
bool cmp(int &a,int &b){
	return a>b;
}
long long pow(long long a){
	long long ans=1,base=2;
	while(a){ 
		if(a%2){
			ans*=base;
			ans%=998244353;
		}
		a/=2;
		if(a) base*=base%998244353;
	}
	return ans;
}
int main () {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t){
		memset(a,0,sizeof(a));
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		long long ans=pow(n);
		printf("%lld \n",ans);
		t--;
	}
	return 0;
}

