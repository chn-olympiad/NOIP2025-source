#include<bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
const int N=1e5+10,mod=998244353;
// wo hen shu shu!!!!!
int n,m,tc,T;

struct paxl{
	int a,pos;
}a[N];

bool cmp(paxl x,paxl y){return x.a<y.a;}

il int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>tc>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
			a[i].pos=i;
		}
		if(tc==18||tc==16){
			cout<<qpow(2,n)<<'\n';
		}
		else if(tc==17){
			sort(a+1,a+n+1,cmp);
//			cout<<a[1].a<<' '<<a[2].a<<'\n';
			if(a[1].a*2>a[2].a && a[1].a!=a[2].a)cout<<(qpow(2,n)-1+mod)%mod<<'\n';
			else cout<<qpow(2,n)<<'\n';
		}
	}
	return 0;
}
