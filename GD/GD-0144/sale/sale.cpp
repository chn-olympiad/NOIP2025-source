#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=5e3+33,Mod=998244353;
int n,m,a[N],q[N],hd,tl,q1[N],hd1,tl1;

ll qpow(ll x,int k){
	ll base=x,res=1;
	while(k){
		if(k&1) res=res*base%Mod;
		base=base*base%Mod; k>>=1;
	}
	return res;
}

//void solve1(){
//	int ans=0;
//	for(int i=1;i<=n;++i){
//		int t=1,res0=0,res1=0;
//		while(t==i)++t;
//		if(a[t]>=a[i]*2) res0=a[t];
//		else res0=a[i];
//		res1=max(a[t],a[i]); 
//		if(res0==res1){
//			
//		} 
//		for(int j=i+1;j<=n;++j){
//			int t=1,res0=0,res1=0;
//			while(t==i||t==j)++t;
//			if(a[t]>=a[i]*2) res0=a[t];
//			else res0=a[i]+a[j];
//			res1=max(a[t],a[i]+a[j]); 
//			ans+=res0==res1;
//			ans%=Mod;
//		}
//	}
//	cout<<ans<<'\n';
//}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>a[i];
	if(m==2*n-1){
		cout<<qpow(2,n)<<'\n';
		return ;
	}
	sort(a+1,a+n+1,[](int x,int y)->bool{return x>y;});
//	if(n>10&&m==2){
//		solve1();
//		return;
//	}
	a[n+1]=0;
	int ans=0;
	for(int i=0,upp=(1<<n);i<upp;++i){
		hd=hd1=1,tl=tl1=0;
		for(int j=1;j<=n;++j){
			if((i>>(j-1))&1) q[++tl]=j; 
			else q1[++tl1]=j;
		}
		q1[tl1+1]=0;
		ll res0=0,res1=0;
		int tm=m;
		for(int j=1;j<=n&&tm;){
			if((i>>(j-1))&1) {
				++j;
				continue;
			}
			if(hd<=tl&&tm>=2&&(a[q[hd]]>=a[j]*2)){
				res0+=a[q[hd]];
				++hd;
				tm-=2;
			}else res0+=a[j],tm-=1,++j;
		}
		while(tm>=2) res0+=a[q[hd]],++hd,tm-=2;
		tm=m;
		hd=1;
		for(int j=1;j<=tl1&&tm;){
			if(hd<=tl&&tm>=2&&a[q[hd]]>a[q1[j]]+a[q1[j+1]]){
				res1+=a[q[hd]];
				++hd;
				tm-=2;
			}else res1+=a[q1[j]],tm-=1,++j;
		}
		while(tm>=2) res1+=a[q[hd]],++hd,tm-=2;
		ans+=res0==res1;
//		cerr<<i<<' '<<res0<<' '<<res1<<'\n';
//		if(res0==res1) cerr<<i<<'\n';
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int C,T; cin>>C>>T;
	while(T--) solve();
//	for(int _=1;_<=8;++_) solve();
	return 0;
}
