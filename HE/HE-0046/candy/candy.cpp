#include<bits/stdc++.h>
using namespace std;
namespace mycode{
	using ll=long long;
	#define F(i,x,y) for(int i=x,__=y;i<=__;i++)
	const int N=100005;
	ll x[N],y[N],z[N];
	int main(){
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		ll n,m;
		cin>>n>>m;
		F(i,1,n){
			cin>>x[i]>>y[i];
			z[i]=x[i]+y[i];
		}
		sort(z+1,z+1+n);
		sort(x+1,x+1+n);
		x[0]=0;
		ll ans=0;
		ll s=0;
		F(i,0,n){
			s+=x[i];
			if(s>m)break;
			ans=max(ans,i+((m-s)/z[1]*2));
		}
		cout<<ans<<'\n';
		return 0;
	}
}
int main(){
	mycode::main();
	return 0;
}