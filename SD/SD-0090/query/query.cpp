#include <bits/stdc++.h>
#define For(i,x,y) for(int (i)=(x);(i)<=(y);(i)++)
using namespace std;
typedef long long ll;
const int N=3e3+5;
ll n,a[N],s[N],ans[N],q;
void qiu(ll j,ll k){
	ll sum=a[j];
	For(i,max(1ll,j-k+1),j){
		sum=max(sum,s[min(n,i+k-1)]-s[i-1]);
		cout<<sum<<' '<<i<<' '<<min(n,i+k-1)<<' '<<j<<'\n';
	}
	ans[j]=max(ans[j],sum);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	For(i,1,n) cin>>a[i];
	For(i,1,n) s[i]=s[i-1]+a[i];
	cin>>q;
	For(i,1,q){
		ll l,r;
		cin>>l>>r;
		For(j,1,n) ans[j]=a[j];
		For(j,1,n){
			For(k,l,r) qiu(j,k);
		}
		unsigned long long ou=0;
		For(j,1,n) if(ans[j]<0){
			unsigned long long p=(1ll<<64);
			p+=ans[j];
			ans[j]=p;
		}
		For(j,1,n) ou^=ans[j];
		cout<<ou<<'\n';
	}
}
