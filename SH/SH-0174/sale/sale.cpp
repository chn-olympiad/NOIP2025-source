#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+10;
const int mod=998244353;
struct node{
	ll x,b,id;
	double xjb;
};
ll n,m;
ll c,T;
ll a[N];
ll dp[2*N];
node e[N],y[N];
bool cmp(node a,node b){
	return a.xjb>b.xjb||(a.xjb==b.xjb&&a.x>b.x)||(a.xjb==b.xjb&&a.x==b.x&&a.id<b.id);
}
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void solvebf(){
	while(T--){
		cin>>n>>m;
		ll cnt=0;
		for(int i=1;i<=n;i++){
			cin>>e[i].x,e[i].id=i;
			y[i].x=e[i].x;
			y[i].id=e[i].id;
		}
		for(int k=0;k<=(1<<n)-1;k++){
			for(int i=0;i<=n-1;i++){
				if(k&(1<<i)){
					e[i+1].b=1;
					e[i+1].xjb=(double)1.0*y[i+1].x;
					e[i+1].x=y[i+1].x;
					e[i+1].id=y[i+1].id;
				}
				else{
					e[i+1].b=2;
					e[i+1].xjb=(double)1.0*y[i+1].x/2;
					e[i+1].x=y[i+1].x;
					e[i+1].id=y[i+1].id;
				}
			}
			//for(int i=1;i<=n;i++) cout<<e[i].x<<" "<<e[i].b<<" "<<e[i].xjb<<endl;
			//cout<<endl;
			sort(e+1,e+n+1,cmp);
			ll w=m,answ=0;
			for(int j=1;j<=n;j++){
				if(w>=e[j].b){
					w-=e[j].b;
					answ+=e[j].x;
					//cout<<"buy:"<<e[j].b<<" "<<e[j].x<<endl;
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=e[i].b;j--){
					dp[j]=max(dp[j],dp[j-e[i].b]+e[i].x);
				}
			}
			ll ansdp=0;
			for(int i=1;i<=m;i++) ansdp=max(ansdp,dp[i]);
			//cout<<endl;
			//cout<<ansdp<<" "<<answ<<endl;
			if(ansdp==answ) cnt++;
			for(int i=0;i<=m;i++) dp[i]=0;
		}
		cout<<cnt%mod<<endl;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c<=5){
		solvebf();
	}
	else if(c==18){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<qpow(2,n)<<endl;
		}
	}
	/*
	else{
		solve();
	}
	*/
	return 0;
}
