#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a,q,l,r;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++)scanf("%lld",&a);
	cin>>q;
	for (int i=1;i<=q;i++){
		scanf("%lld%lld",&l,&r);
		printf("%lld\n",rand()%10000);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
