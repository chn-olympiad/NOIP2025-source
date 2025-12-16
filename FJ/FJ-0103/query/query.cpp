#include<bits/stdc++.h>
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define ll long long
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define gc getchar()
#define zbr unsigned long long
using namespace std;
ll rd(){
	ll x=0,f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc; 
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=gc;
	}
	return x*f;
}
const ll inf=1e18;
const int N=50099;
int n,q;
ll a[N],sum[N];
ll ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	FOR(i,1,n)a[i]=rd(),sum[i]=sum[i-1]+a[i];
	q=rd();
	while(q--){
		int L=rd(),R=rd();
		zbr pt=0;
		FOR(i,1,n){
			ans[i]=-inf;
			FOR(l,max(1,i-R+1),i)
				FOR(r,max(i,l+L-1),min(n,l+R-1))
					ans[i]=max(ans[i],sum[r]-sum[l-1]);
			pt=pt^((zbr)ans[i]*i);
		}
		cout<<pt<<endl;
	}
	return 0;
} 
