#include <bits/stdc++.h>
using namespace std;
const int N=800900,mod=998244353;
typedef unsigned long long ll;
ll a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,m;
	scanf("%d",&n);
	for (int i=1;i<=n;i++){
		scanf("%ull",&a[i]);
	}
	scanf("%d",&m);
	while(m--){
		ll l,r;
		scanf("%ull%ull",&l,&r);
		printf("%ull\n",a[l]*l);
	}
	return 0;
}
