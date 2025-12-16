#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e4,mol = 998244353;
int c,t,n,m,a[maxn],sum;

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		bool flag = false;
		scanf("%d %d",&n,&m);
		for(int i = 1;i <= n;i++){
			scanf("%d",&a[i]);
		}
		for(int i = 1;i <= n;i++){
			if(a[i] != a[i+1]){
				flag = true;
				continue;
			}
		}
		if(flag == false){
			sum = 1;
			for(int i= m-1;i < n;i++){
				sum *= i;
				sum %= mol;
			}
		}else{
			int maxx = 0;
			for(int i = 1;i <= n;i++){
				if(a[i]>maxx){
					maxx = a[i];
				}
			}
			int num = a[i] * m;
		}
		printf("%d\n",sum);
	}
	
	return 0;
}
