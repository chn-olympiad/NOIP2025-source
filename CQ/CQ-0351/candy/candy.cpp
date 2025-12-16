#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,mf,f[1011][10101],z[100010];
struct of{ll a,b;};of zx[101101];
struct {ll x,ut;}td[10111];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false); 
	std::cin.tie(0);
	std::cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>zx[i].a>>zx[i].b;
	for(ll i=1;i<=n;i++) if(zx[i].a!=zx[i].b) mf=1;
	if(n<=1000&&m<=1000){
		for(ll i=1;i<=n;i++){
			for(ll j=1;j<=m;j++){
				f[i][j]=max(f[i][j],f[i-1][j]);
				ll h=zx[i].a+zx[i].b;
				for(ll w=1;w<=j;w++){
					ll us=(w/2)*h;
					if(w%2==1) us+=zx[i].a;
					if(us>j) break;
					
					f[i][j]=max(f[i][j],f[i-1][j-us]+w);
				}
				if(j+h<=m) f[i][j+h]=max(f[i][j+h],f[i][j]+2);
			}
		}	
		cout<<f[n][m];
	}
	else if(n<=1000&&m<=10000){
		for(ll i=1;i<=n;i++){
			for(ll j=1;j<=m;j++){
				f[i][j]=max(f[i][j],f[i-1][j]);
				ll h=zx[i].a+zx[i].b;
				for(ll w=1;w<=10;w++){
					ll us=(w/2)*h;
					if(w%2==1) us+=zx[i].a;
					if(us>j) break;
					
					f[i][j]=max(f[i][j],f[i-1][j-us]+w);
				}
				if(j+h<=m) f[i][j+h]=max(f[i][j+h],f[i][j]+2);
			}
		}	
		cout<<f[n][m];
	}
	else if(mf==0){
		ll dss=1E18;
		for(ll i=1;i<=n;i++) dss=min(dss,zx[i].a);
		cout<<m/dss+1;
	}
	else{
		ll xj=0;double s=100000000000000000.0000;
		for(ll i=1;i<=n;i++){
			double a=(zx[i].a+zx[i].b)/2.0000;
			if(a<s) {xj=i;s=a;}
		}
		ll h=zx[xj].a+zx[xj].b;
		
		
		ll sg=(m/h)*2;if((m%h)>=zx[xj].a) sg++;
		ll zans=0,ans_a=sg;
		
		for(ll i=1;i<=n;i++){
			if(i==xj&&sg%2==1) z[i]=zx[i].b;
			else z[i]=zx[i].a;
		}
		std::sort(z+1,z+n+1);
		ll sd=m%h;if(sg%2==1) sd-=zx[xj].a;
		for(ll i=1;i<=n;i++){
			if(sd>=z[i]) {
				sd-=z[i];
				ans_a++;
			}
			else break;
		}
		
		ll ans_b=sg-1;
		sd=m%h;if(sg%2==0) sd+=zx[xj].b;
		for(ll i=1;i<=n;i++){
			if(i==xj&&sg%2==0) z[i]=zx[i].b;
			else z[i]=zx[i].a;
		}
		std::sort(z+1,z+n+1);
		
		for(ll i=1;i<=n;i++){
			if(sd>=z[i]) {
				sd-=z[i];
				ans_b++;
			}
			else break;
		}
		zans=max(ans_a,ans_b);
		cout<<zans;
	}
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
