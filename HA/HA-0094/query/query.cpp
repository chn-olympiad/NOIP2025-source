#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 50010
int n,q;
ll a[N];
ll ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		ll l,r;
		cin>>l>>r;
		ans=ans^(l*a[l]);
		printf("%lld\n",ans);
	}
	return 0;
} 
