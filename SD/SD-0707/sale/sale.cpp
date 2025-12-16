#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;
int c,t,n,m,a[10000];
bool f=true;
int kuaisumi(int x,int y){
	int ans=1;
	while(y>0){
		if(y&1)
			ans=(ans*x)%MOD;
		x=(x*x)%MOD;
		y>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		f=true;
		for(int i=1;i<=n;i++){
			scanf("%lld",a+i);
			if(i>1&&a[i]!=a[i-1])
				f=false;
		}
		if(f) 
			printf("%lld\n",kuaisumi(2,n));
		else
			printf("1\n");
	}
	return 0;
}

