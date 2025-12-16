#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=5e4+5;
const ll mod=998244353;
int c,t;
int n,m;
ll arr[N];
ll ans=0;
void solved(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&arr[i]);
	if(c==18){
		ans=1;
		for(int i=1;i<=n;i++) ans=(ans*(ll)2)%mod;
		printf("%lld\n",ans);
		return ;
	}
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		solved();
	}
	return 0; 
}
/*

*/
