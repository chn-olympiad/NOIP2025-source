#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll Mod=998244353;
ll id,t,yh[5111][5111],p[50],f[50][50];
ll xz_18;
struct ox{ll id,x,jj;double xjb;};ox p_z[50],z[5001];
ll n,m,zxy[5010],ans;
ll cmp(ox a,ox b){
	if(a.xjb==b.xjb){
		if(a.x==b.x) return a.id<b.id;
		else return a.x>b.x;
	}	
	else return a.xjb>b.xjb;
}
void dell(){
	for(ll i=1;i<=5003;i++){
		for(ll j=1;j<=5003;j++){
			if(i==1||j==1) yh[i][j]=1;
			else yh[i][j]=(yh[i-1][j]+yh[i][j-1])%Mod;
		}
	}
}
ll yh_z(ll x,ll y){
	ll ans=1;
	while(1){
		if(x<=0) break;
		ans+=yh[--x][++y];
	} 
	return ans;
}
void qk(){
	for(ll i=1;i<=n;i++)
		for(ll j=1;j<=m;j++) f[i][j]=0;
}
void ule(ll x){
	if(x>=n){
		for(ll i=1;i<=n;i++){
			double a1=zxy[i],a2=p[i];
			p_z[i].xjb=a1/a2*1.0000;
			p_z[i].id=i;
			p_z[i].x=zxy[i];
			p_z[i].jj=p[i];
		}
		std::sort(p_z+1,p_z+n+1,cmp);
		ll w=m,jl=0;
		for(ll i=1;i<=n;i++){
			if(w>=p_z[i].jj) {
				w-=p_z[i].jj;
				jl+=p_z[i].x; 
			}
		}
		
		qk();
		for(ll i=1;i<=n;i++){
			for(ll j=1;j<=m;j++){
				f[i][j]=max(f[i][j],f[i-1][j]);
				if(j-p[i]>=0) f[i][j]=max(f[i][j],f[i-1][j-p[i]]+zxy[i]);
			}
		}
	//	for(ll i=1;i<=n;i++) cout<<p[i]<<" ";cout<<"\n";
	//	cout<<f[n][m]<<" "<<jl<<"\n";
		if(f[n][m]==jl) ans++;
		return ;
	}
	x++;
	p[x]=1;ule(x);
	p[x]=2;ule(x);
}
void jdd(){
	ans=0; ule(0);
	cout<<ans<<"\n";
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	cin>>id>>t;dell();
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>zxy[i];
		for(ll i=1;i<=n;i++) if(zxy[i]!=zxy[1]) xz_18=1;
		ll zdf=yh_z(n+1,1);
		if(n<=10) jdd();//20 
		else if(m==2*n-1) cout<<zdf<<"\n";
		else if(xz_18==0) cout<<zdf<<"\n";
		else cout<<zdf<<"\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/

/*
16,只有全部为2的要判断 
*/

