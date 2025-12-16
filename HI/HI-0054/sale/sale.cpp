#include<bits/stdc++.h>
using namespace std;
const long long M=998244353;
int c, t;
int n, m;
int a[5050];
long long ans;
bool cmp(int num1, int num2){
	return num1>num2;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		memset(a, 0, sizeof(a));
		ans=0;
		scanf("%d%d", &n, &m);
		for(int i=1;i<=n;i++){
			scanf("%d", &a[i]);
		}
		sort(a+1, a+1+n, cmp);
		ans=1;
		long long ans2=0;
		int lst;
		lst=a[m+1];
		for(int i=m;i>=1;i--){
			if(lst*2>a[i]){
				lst=a[i];
				ans+=1;
				ans%=M;
				continue;
			}else{
				lst=a[i];
				ans*=2;
			}
			ans%=M;
		}
		ans2=ans;
		for(int i=m+1;i<=n;i++){
			ans*=2;
			ans%=M;
		}
		if(2*a[m+1]>a[m]){
			for(int i=m+2;i<=n;i++){
				ans2*=2;
				ans2%=M;
			}
			ans+=ans2;
			ans%=M;
		}
		printf("%lld\n", ans);
	}
	return 0;
}
