#include <iostream>
#include <algorithm>
#include <queue>
#define ll long long
#define R(a,b,c) for(ll a=b;a<=c;a++)
#define E(a,b,c) for(ll a=b;a>=c;a--)
using namespace std;
ll a[5025];
struct node{
	ll v,id;
};
bool operator >(node A,node B){
	if(a[A.id]*B.v==a[B.id]*A.v)return a[A.id]>a[B.id];
	return a[A.id]*B.v>a[B.id]*A.v; 
}
node g[5025];
ll pw[5025];
const ll mod=998244353;
struct node2{
	ll a,v,id;
};
bool operator >(node2 A,node2 B){
	if(A.a*B.v>B.a*A.v)return a[A.id]>a[B.id];
	return A.a*B.v>B.a*A.v;
}
node2 b[10025];
ll p[10025][2];
inline ll fp(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)(ans*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return ans;
}
inline ll C(ll a,ll b){
	return pw[a]*fp(pw[b],mod-2)%mod*fp(pw[a-b],mod-2)%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	R(i,1,5000)pw[i]=pw[i-1]*i%mod;
	ll c,T;
	cin>>c>>T;
	ll ii=0;
	while(T--){
		ii++;
		ll n,m;
		cin>>n>>m;
		R(i,1,n)cin>>a[i];
		sort(a+1,a+1+n);
		ll lstans=0;
		if(n<=10){
			ll st=0;
			ll ans=0;
			R(i,0,(1<<n)-1){
				R(j,1,n){
					if(i&(1<<j-1))g[j].v=2;
					else g[j].v=1;
					g[j].id=j;
//					cout<<g[j].v<<" ";
				}
//				cout<<'\n'; 
				sort(g+1,g+1+n,greater<node>());
//				R(i,1,n)cout<<g[i].id<<" ";
//				cout<<'\n';
				ll nw=m;
				bool y=1; 
				ans++;
				R(i,1,n){
					if(nw<g[i].v)break;
					ll j=i+1;
					while(j<=n&&g[j].v==2)j++;
					if(nw%2==0&&j<=n&&a[g[i].id]+a[g[j].id]<a[g[i+nw/2].id]&&g[i].v==1){
						y=0;
						ans--;
						st++;
//						cout<<1<<'\n';
					}
					if(nw%2==0&&j>n&&a[g[i].id]<a[g[i+nw/2].id]&&g[i].v==1){
						y=0;
						ans--;
//						cout<<1<<'\n';
					}	
					nw-=g[i].v;
				}
			}
			cout<<ans<<'\n';
//			lstans=ans;
			continue;
		}
	}
	return 0;
}
/*
0 1
5 2
100496202 239235315 339731517 339731517 478470630 

241951671 241951671 251607302 335678433 483903342 
2 1 2 2 1
	ll c,T;
	cin>>c>>T;
	ll ii=0;
	while(T--){
		ii++;
		ll n,m;
		cin>>n>>m;
		R(i,1,n)cin>>a[i];
		sort(a+1,a+1+n);
		if(n<=10){
			ll ans=0;
			R(i,0,(1<<n)-1){
				R(j,1,n){
					if(i&(1<<j-1))g[j].v=2;
					else g[j].v=1;
					g[j].id=j;
//					cout<<g[j].v<<" ";
				}
//				cout<<'\n';
				R(i,0,10)R(j,0,10)f[i][j]=0;
				ll MA=0;
				R(i,1,n)R(j,0,m){
					if(j>=g[i].v)f[i][j]=max(f[i-1][j],f[i-1][j-g[i].v]+a[g[i].id]);
					else f[i][j]=f[i-1][j];
					MA=max(MA,f[i][j]);
				}
//				R(i,1,n){
//					R(j,0,m)cout<<f[i][j]<<" ";
//					cout<<'\n';
//				}
				sort(g+1,g+1+n,greater<node>());
//				R(i,1,n)cout<<g[i].id<<" ";
//				cout<<'\n'; 
				ll nw=m;
				bool y=1; 
				ll ns=0;
				R(i,1,n){
//					cout<<g[i].id<<"  "<<g[i].v<<'\n';
//					cout<<a[g[i].id]<<'\n';
//					cout<<nw<<'\n';
					if(nw<g[i].v)continue;
					ll j=i+1;
					while(j<=n&&g[j].v==2)j++;
					ll k=i+1;
					while(k<=n&&g[k].v==1)k++;
					if(nw%2==0&&j<=n&&a[g[i].id]+a[g[j].id]<a[g[i+nw/2].id]&&g[i].v==1){
						y=0;
						break;
					}
					if(nw%2==0&&j>n&&a[g[i].id]<a[g[i+nw/2].id]&&g[i].v==1){
						y=0;
						break;
					}
//					if(nw==2&&k<=n&&a[g[i].id]<a[g[k].id]&&g[i].v==1){
//						y=0;
//						break;
//					}
					nw-=g[i].v;
					ns+=a[g[i].id];
				}
//				cout<<ns<<'\n';
//				cout<<MA<<'\n';
				if(ns!=MA&&y){
					cout<<"!";
					cout<<ii<<'\n';
					return 0;
				}
//				cout<<y<<'\n';
				ans+=y;
			}
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
*/
