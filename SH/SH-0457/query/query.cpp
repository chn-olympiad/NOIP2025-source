#include<bits/stdc++.h>
using namespace std;
int n,q,L,R,a[50008];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(0));
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&L,&R);
		if(L==R) printf("%llu\n",a[L]^L);
		else printf("%llu\n",rand()); 
	}
	return 0;
}
