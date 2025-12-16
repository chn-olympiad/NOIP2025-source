#include<bits/stdc++.h>
typedef long long LL;

LL rd(){
    LL c=getchar(),r=0;bool f=false;
    while(c<'0'||c>'9')f=f||c=='-',c=getchar();
    while(c>='0'&&c<='9'){
		r=r*10+c-'0';
		c=getchar();
    }
    return f?-r:r;
}
namespace solve{
	const LL MOD=998244353,MAXN=1e5+10,MAXM=1e18+10;
	void solve(){
	    std::mt19937 gen();
	    std::uniform_int_distribution<int> U(0,MOD-1);
        printf("%lld",U(gen));
	}
}
int main(){
	freopen("sale.in","r",stdin);
#ifndef LOCAL_TEST_
	freopen("sale.out","w",stdout);
#endif
c=rd();t=rd();
while(t--)
	solve::solve();
}
