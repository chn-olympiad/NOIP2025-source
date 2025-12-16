#include<bits/stdc++.h>
#define ll long long
#define pli pair<ll,int>
#define fi first
#define se second
#define P 998244353
#define N 5010
using namespace std;
ll n,m,pre[N],ins[N],aa[N],bb[N],pre2[N];
pli a[N],b[N];
bool th[N];
inline ll c(ll n,ll m){
	if(n==0){
		return 1;
	}
	return (pre2[m]/pre2[n-1])/pre2[n];
}
inline void solve(){
	cin>>n>>m;
	ll ans=pre[n];
	for(int i=1;i<=n;i++){
		cin>>a[i].fi;
		b[i].fi=a[i].fi*2;
		b[i].se=a[i].se=i;
		aa[i]=a[i].fi;
		bb[i]=b[i].fi;
	}
	ll p=m/2;
	if(m%2==1){
		p++;
	}
	p=n-p+1;
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	sort(aa+1,aa+n+1);
	sort(bb+1,bb+n+1);	
	if(m==1 || m==2*n-1){
		cout<<ans<<endl;
		return ;
	}
	if(m==2){
		cout<<(ans-2)%P<<endl;
		return ;
	}
	ll minp;
	bool ha=0;
	for(int i=1;i<=n;i++){
		ins[i]=upper_bound(aa+1,aa+n+1,bb[i])-aa;
		if(ha==0){
			if(ins[i]>p){
				minp=i;
				ha=1;
			}	
		}
	}
	for(int i=2*n-1;i>m;i--){
		for(ll j=max(minp,2*n-i)-1;j+1<p;j++){
			ans-=c(2*n-i-1,j);
			if(ans<0){
				ans+=P;
			}
		}		
	}
	cout<<ans<<endl;
}
void init(){
	pre[0]=1;
	pre2[0]=1;
	for(int i=1;i<=5001;i++){
		pre[i]=pre[i-1]*2;
		pre[i]%=P;
		pre2[i]=pre2[i-1]*i;
		pre2[i]%=P;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}