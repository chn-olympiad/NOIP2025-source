#include<bits/stdc++.h>
using namespace std;
int a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
		}
		unsigned long long nana=pow(2,n);
		nana%=998244353;
		cout<<nana;
	}
	return 0;
}
