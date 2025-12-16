#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 998244353
const int N=100005;
ll c,_,n,m;
struct node{
	ll p,w,id;
}a[N*2];
inline bool cmp(node x,node y){return (x.p*y.w==y.p*x.w)?x.p>y.p:x.p*y.w>y.p*x.w;}
bool use[15];
inline ll qpow(ll x,ll p){
	if (x==0||x==1||p==1) return x;
	if (p==0) return 1;
	ll anss=1;
	while (p){
		if (p&1) anss=(anss*x)%mod;
		x=(x*x)%mod;
		p>>=1;
	}
	return anss;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>_;
	while (_--){
		cin>>n>>m;
		if (m==1||m==n*2-1){
			ll xxx;
			for (int i=1;i<=n;i++) cin>>xxx;
			cout<<qpow(2,n)<<endl;
			continue;
		}
		ll laa=0,ff=1;
		for (int i=1;i<=n;i++){
			cin>>a[i].p;
			if (laa==0) laa=a[i].p;
			else {
				if (laa!=a[i].p) ff=0;
			}
			a[i].w=1;
			a[i].id=i;
		}
		if (ff){
			cout<<qpow(2,n)<<endl;
			continue;
		}
		sort(a+1,a+n*2+1,cmp);
		ll u=qpow(2,n),res=0;
		while (u){
			u--;
			memset(use,0,sizeof(use));
			ll oo=u,cnt=1;
			while (oo){
				if (oo&1) use[cnt]=1;
				oo>>=1;
				cnt++;
			}
			for (int i=1;i<=n;i++){
				if (use[a[i].id]) a[i].w=2;
				else a[i].w=1;
			}
			sort(a+1,a+n+1,cmp);
			ll re=m,ii=1,f=1,la=0;
			while (ii<=n&&re>0){
				if (a[ii].w==2){
					if (re==1){
						if (la==0) break;
						int aa=la,bb=a[ii].p,cc=0;
						while (ii<=n&&a[ii].w==2) ii++;
						if (ii<=n) cc=a[ii].p; 
						if (aa+cc<bb) f=0;
						break;
					}
					re-=2;
					ii++;
				}
				if (a[ii].w==1){
					la=a[ii].p;
					re--;
					ii++;
				}
			}
			res+=f;
		}
		cout<<res<<endl;
	}
	cout<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
