#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5100,M=1e4+100,MOD=998244353;
int n,m;
struct candy{
	ll a;int w,id;
}com[N];
struct cmp{
	bool operator() (candy A,candy B){
		if(A.a*B.w!=B.a*A.w){
			return A.a*B.w>B.a*A.w;
		}else{
			if(A.a!=B.a){
				return A.a>B.a;
			}else{
				return A.id<B.id;
			}
		}
	}
};
ll f[M];
void solve1(){
	ll ans=0;
	for(int S=0;S<(1<<n);++S){
		sort(com+1,com+1+n,[](candy A,candy B){return A.id<B.id;});
		for(int i=1;i<=n;++i){
			com[i].w=((S>>(i-1))&1)+1;
		}
		sort(com+1,com+1+n,cmp());
		int nwt=m;ll res=0;
		for(int i=1;i<=n;++i){
			if(nwt>=com[i].w){
				res+=com[i].a;
				nwt-=com[i].w;
			}
		}
		for(int i=1;i<=m;++i) f[i]=0;
		for(int i=1;i<=n;++i){
			for(int j=m;j>=com[i].w;--j){
				f[j]=max(f[j],f[j-com[i].w]+com[i].a);
			}
		}
		if(f[m]==res) ++ans;
		if(ans>=MOD) ans-=MOD;
	}
	cout<<ans<<"\n";
}
int c,t;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>com[i].a;
			com[i].id=i;
		}
		solve1();
	}
	return 0;
}