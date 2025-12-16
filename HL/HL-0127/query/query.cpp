#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
long long a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q; 
	unsigned long long sum=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum=(sum^(1ll*i*a[i]));
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		int l,r;
		scanf("%d%d",&l,&r);
		cout<<sum<<'\n';
	}
	return 0;
}