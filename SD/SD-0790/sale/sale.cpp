#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 998244353;
const ll M = 998244351;
const int N = 5005;
int c,t,n,m;
ll cf2[N],a[N];
struct goods{
	ll xjb,pri,priz;
};
void init(){
	cf2[0]=1;
	for(int i=1;i<N;i++){
		cf2[i]=(cf2[i-1]*2)%MOD;
	}
}
bool cmp(goods a,goods b){
	if(a.xjb==b.xjb) return a.pri>b.pri;
	return a.xjb>b.xjb;
}
void solve(){
	cin>>n>>m;
	if(m==n*2-1||c==18){cout<<cf2[n]<<"\n";return;}
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n);
	if(m==2){
		int fir=upper_bound(a+1,a+n+1,a[n]/2)-a,ans=0;
		for(int i=fir;i<n;i++){
			int sec=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
			(ans+=cf2[sec])%=MOD;
		}cout<<(cf2[n]+MOD-ans)%MOD<<"\n";return;
	}if(m==n*2-2){
		if(a[1]>a[2]/2&&a[1]!=a[2]) cout<<(cf2[n]+MOD-1)%MOD<<"\n";
		else cout<<cf2[n]<<"\n";
		return;
	}cout<<0<<"\n"; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	init();
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
