#include <bits/stdc++.h>
#define MOD 998244353
using namespace std;
long long c,n,m,t;
long long a[5010];
int flag;
inline long long qpow(long long x,long long y){
	if (y==1) return x%MOD;
	int tmp=qpow(x,y/2)%MOD;
	if (y&1) return (((tmp*tmp)%MOD)*x)%MOD;
	else return (tmp*tmp)%MOD;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		flag=0;
		cin>>n>>m;
		for (int i=1;i<=n;++i) cin>>a[i];
		cout<<qpow(2,n)%MOD<<'\n';
	}
	
	return 0;
}
