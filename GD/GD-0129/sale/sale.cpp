#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define pb push_back
#define fst first
#define scd second
#define rep(i,s,t) for(int i=s;i<=t;++i)
#define dep(i,s,t) for(int i=s;i>=t;--i)
#define file(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);

using ll=long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;

const int N=2e5+10,mod=998'244'353;

ll a[N],b[N];
pll c[N];
ll fp(ll a,ll n){
	ll ret=1;
	while(n){
		if(n&1) ret=ret*a%mod;
		a=a*a%mod;
		n>>=1;
	}
	return ret;
}
bool vis[N];
//!noip@Nov29,2025:dream 
void __solve(){
	int n,m;
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];
	sort(a+1,a+1+n,greater<>());
	ll ans=0;
	rep(msk,0,(1<<n)-1){
//		cerr<<"OK";
		rep(i,1,n){
			if(msk>>(i-1)&1) b[i]=2;
			else b[i]=1;
			vis[i]=0;
		}
//		cerr<<msk<<endl;
//		rep(i,1,n) cerr<<a[i]<<" \n"[i==n];
//		rep(i,1,n) cerr<<b[i]<<" \n"[i==n];
		rep(i,1,n) c[i]={a[i],b[i]};
		sort(c+1,c+1+n,[](pll a,pll b){
			if(a.fst*b.scd!=b.fst*a.scd) return a.fst*b.scd>b.fst*a.scd;
			return a.fst>b.fst;
		});
//		if(msk==1){
//			rep(i,1,n) cerr<<c[i].fst<<' ';
//			cerr<<endl;
//			rep(i,1,n) cerr<<c[i].scd<<' ';
//			cerr<<endl;
//		}
		ll cnt=0,t=m;
		vector<int> ve;
		rep(i,1,n){
			if(t>=c[i].scd){
				vis[i]=1;
//				if(msk==1) cerr<<c[i].fst<<' ';
				t-=c[i].scd;
				cnt+=c[i].fst;
				if(c[i].scd==1) ve.pb(i);
			}
		}
		bool flg=1;
		if(t==1){
			if(!ve.empty()){
				int p=ve.back();
				rep(i,1,n) if(c[i].fst>c[p].fst&&!vis[i]) flg=0;
			}
		}
		else if(!t){
			if(ve.size()>=2){
				int p1=ve[ve.size()-2],p2=ve.back();
//				if(msk==1) cerr<<"OK";
				rep(i,1,n) if(c[i].fst>c[p1].fst+c[p2].fst&&!vis[i]) flg=0;
			}
		}
		ans+=flg;
	}
	cout<<ans%mod<<endl;
}
int main(){
#ifndef DEBUG
	file(sale)
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t=1;
	cin>>c>>t;
	while(t--) __solve();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
//庆祝上高中以来第一次在提高组难度的模拟赛或正赛不会 T2 
//conguratulations(I forget how to spell this qwq) my first time have not solved the second problem of one contest which difficulty is close to NOIP after become a senior high school student
//AFOed.(2022.9~2025.11.29)
