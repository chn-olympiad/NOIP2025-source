#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll p=998244353;
ll qp(ll a,ll b){
	ll ret=1;
	while(b>0){
		if(b&1)ret*=a;
		a*=a;a%=p;ret%=p;b>>=1;
	}
	return ret;
}
int c,t;
int n;ll m;
ll a[5005];
ll w[5005];
struct bi{ll dba;ll wb;};
bool cmpb(bi x,bi y){
	if(x.dba/x.wb==y.dba/y.wb)return x.dba>y.dba;
	else return (x.dba/x.wb>y.dba/y.wb);
}
ll zdz(){
	ll f[20005];
	for(int i=1;i<=n;i++){
		for(int j=2*m;j>=a[i]*2/w[i];j--){
			f[j]=max(f[j],f[j-a[i]*2/w[i]]+a[i]);
		}
	}
	return 2*f[2*m];
}
ll moni(){
	bi xjb[5005];
	for(int i=1;i<=n;i++){
		xjb[i].dba=2*a[i];xjb[i].wb=w[i];
	}
	sort(xjb+1,xjb+1+n,cmpb);
	ll money=m;ll ret=0;
	for(int i=1;i<=n;i++){
		if(xjb[i].wb<=money){
			money-=xjb[i].wb;
			ret+=xjb[i].dba/2;
		}
	}
	return ret;
}

ll ans=0;
void dfs(int bh){
	if(bh==n){
		//cout<<moni()<<" "<<zdz()<<endl;
		if(moni()==zdz()){
			ans+=1;ans%=p;
		}
		return;
	}
	dfs(bh+1);
	w[bh]=2;
	dfs(bh+1);
	w[bh]=1;
}

bool ts=1;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int tt=1;tt<=t;tt++){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<=5e8)ts=0;
			w[i]=1;
		}
		if(ts)cout<<qp(2,n)<<endl;
		else {dfs(0);cout<<ans<<endl;}
	}
	return 0;
}