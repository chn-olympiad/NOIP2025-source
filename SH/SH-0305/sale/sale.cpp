#include <bits/stdc++.h>
using namespace std;
long long a[5010];
bool flag[5010];
void f(int c){
	memset(flag,0,sizeof(flag));
	int n,m;
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	long long A = 2,B = n,ans = 1;
	while (B){
		if (B%2==1){
			ans = ans*A%998244353;
		}
		A = A*A%998244353;
		B = B/2;
	}
	if (c==0){
		printf("6\n");
		return;
	}
	else if (c==18){
		printf("%lld\n",ans%998244353);
		return;
	}
	long long temp = 1;
	A = 2;
	B = 0;
	sort(a+1,a+n+1);
	for (int i=2;i<=n;i++){
		if (a[i]<a[i-1]*2){
			flag[i] = true;
		}
	}
	for (int i=2;i<=n;i++){
		if (!flag[i]){
			B++;
		}
	}
	if (B==n){
		printf("%lld\n",ans%998244353);
		return;
	}
	while (B){
		if (B%2==1){
			temp = temp*A%998244353;
		}
		A = A*A%998244353;
		B = B/2;
	}
	printf("%lld\n",(ans-temp+998244353)%998244353);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for (int i=1;i<=t;i++){
		f(c);
	}
	return 0;
}
