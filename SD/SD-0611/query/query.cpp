#include <bits/stdc++.h>
#define ll long long
using namespace std;


const ll mod=18446744073709551616;
int a[51451];

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	scanf("%d",&q);
	ll ans=0;
	while(q--){
		ans+=11451419;
		printf("%lld\n",ans);
	}
	return 0;
}

