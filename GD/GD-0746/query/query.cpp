#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5;

ll a[N+1];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	int q;
	scanf("%d",q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		printf("%lld\n",(l*a[l])^n);
	}
	return 0;
} 
