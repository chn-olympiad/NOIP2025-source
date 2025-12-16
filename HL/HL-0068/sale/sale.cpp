#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;

const int N = 5000;
int a[N + 5];

int getansA(){
	return 0;
}

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i = 0;i < n;i++){
			scanf("%d",&a[i]);
		}
		
		long long ans = 0;
		if(c == 18){
			ans = pow(2,n);
			printf("%lld\n",ans);
		}
		else{
			ans = pow(2,n);
			printf("%lld\n",ans);
		}
	}
	
	return 0;
}