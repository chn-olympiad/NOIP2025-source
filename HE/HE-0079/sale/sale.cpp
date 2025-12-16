#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
int T,n,m;
int a[5003];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&T,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		printf("%d\n",pow(2,n));
	}
	return 0;
}
