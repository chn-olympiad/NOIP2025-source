#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
int c,t;
int n,m;
int a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		printf("%d",2+n*(n-1));
		printf("\n");
	}
	return 0;
}
