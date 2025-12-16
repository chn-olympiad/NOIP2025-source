#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m;
const int  mo = 998244353;
struct jk{
	long long io;
	long long s;
} a[50005];
long long er[50005];
bool cmp(jk x,jk y){
	return y.s > x.s;
}
long long ksm(long long x,long long op){
	long long qw = x;
	long long ans = 1;
	while(op>0){
		if( op % 2 == 1)
			ans = ( ans * qw ) % mo;
		op >>= 1;
		qw = ( qw * qw ) % mo;
	}
	return ans % mo;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof(0));
		scanf("%lld%lld",&n,&m);
		bool yui=0;
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i].s);
			if(a[i].s != a[i-1].s && i != 1)
				yui = 1;
			a[i].io = i;
			a[i + n].io = i;
			a[i + n].s = a[i].s * 2;
		}
		if(yui==0){
			cout<<ksm( 2 , n ) % mo<<endl;
			continue;
		}
	}
	return 0;
}
