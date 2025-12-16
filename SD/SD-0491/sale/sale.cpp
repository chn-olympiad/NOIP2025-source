#include<iostream>
#include<cstdio>
//#define debug
using namespace std;
typedef long long ll;
const int N=5e4+1e1;
const int p=998244353;
int c,t,n,m,a[N];

void sA();
int main(){
	std::ios::sync_with_stdio(false);
	#ifndef debug
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#endif
	cin>>c>>t;
	bool fla=1;
	while(t--){
		cin>>n>>m;
		cin>>a[1];
		fla=1;
		for(int i=2;i<=n;++i){
			cin>>a[i];
			if(a[i]!=a[i-1]) fla=0;
		}
		if(fla){sA();continue;}
		
	}
	return 0;
}
void sA(){
	ll ans=1ll;
	for(int i=1;i<=n;++i)
		ans=(ans<<1)%p;
	cout<<ans<<'\n';
	return;
}
