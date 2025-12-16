#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pi pair<int,int>
const int N=5e3,mod=998244353;
int n,m;
int a[N+5];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		ll ans=1;
		for(int i=1;i<=n;i++) ans=ans*2%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
